/*
 * XREFs of WerpGetDebugger @ 0x1800D43F4
 * Callers:
 *     UnhandledExceptionFilter @ 0x1800067C0 (UnhandledExceptionFilter.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     VirtualAllocExNuma @ 0x18000FF30 (VirtualAllocExNuma.c)
 *     VirtualFreeEx @ 0x1800573D0 (VirtualFreeEx.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     ?WerpIsProtectedProcess@@YAHPEAX@Z @ 0x1800D3E24 (-WerpIsProtectedProcess@@YAHPEAX@Z.c)
 *     WerpIsProcessInAeDebugExclusionList @ 0x1800D47B8 (WerpIsProcessInAeDebugExclusionList.c)
 */

__int64 __fastcall WerpGetDebugger(__int64 a1, char *a2)
{
  void *v3; // rcx
  int *v4; // rsi
  unsigned int v5; // edi
  int IsProtectedProcess; // eax
  _UNICODE_STRING *v7; // rcx
  int v8; // r15d
  NTSTATUS v9; // edi
  _UNICODE_STRING *v10; // rdx
  int *v11; // r14
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  __int64 ResultLength; // [rsp+90h] [rbp+30h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+40h] BYREF

  ResultLength = a1;
  KeyHandle = 0LL;
  ObjectAttributes.Length = 0;
  memset_0(&ObjectAttributes.RootDirectory, 0, 0x28uLL);
  LODWORD(ResultLength) = 0;
  if ( !a2 )
    return 2147942487LL;
  memset_0(a2, 0, 0x250uLL);
  v4 = (int *)VirtualAllocExNuma((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0LL, 0x25AuLL, 0x1000u, 4u, 0xFFFFFFFF);
  if ( v4 )
  {
    IsProtectedProcess = WerpIsProtectedProcess(v3);
    ObjectAttributes.RootDirectory = 0LL;
    v7 = (_UNICODE_STRING *)&unk_180165D58;
    v8 = IsProtectedProcess;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( !IsProtectedProcess )
      v7 = (_UNICODE_STRING *)&unk_180165D48;
    ObjectAttributes.ObjectName = v7;
    v9 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
    if ( v9 >= 0 )
    {
      memset_0(v4, 0, 0x25AuLL);
      v10 = (_UNICODE_STRING *)L"\"$";
      if ( !v8 )
        v10 = (_UNICODE_STRING *)&stru_180165D18;
      if ( NtQueryValueKey(KeyHandle, v10, KeyValuePartialInformation, v4, 0x25Au, (PULONG)&ResultLength) >= 0
        && v4[1] == 1 )
      {
        v11 = v4 + 3;
        v12 = StringCchCopyW(a2 + 4, 293LL, (char *)v4 + 12);
        v5 = v12;
        if ( v12 >= 0 )
        {
          *(_DWORD *)a2 |= 1u;
          if ( v8 )
          {
            *(_DWORD *)a2 |= 0x7Cu;
            memset_0(v4, 0, 0x25AuLL);
            if ( NtQueryValueKey(
                   KeyHandle,
                   (PUNICODE_STRING)&stru_180165CF8,
                   KeyValuePartialInformation,
                   v4,
                   0x25Au,
                   (PULONG)&ResultLength) >= 0
              && v4[1] == 4 )
            {
              *(_DWORD *)a2 = *(_DWORD *)a2 & 0xFFFFFFFB | (*v11 == 0 ? 4 : 0);
            }
            if ( (*a2 & 4) != 0 )
            {
              memset_0(v4, 0, 0x25AuLL);
              if ( NtQueryValueKey(
                     KeyHandle,
                     (PUNICODE_STRING)&stru_180165D28,
                     KeyValuePartialInformation,
                     v4,
                     0x25Au,
                     (PULONG)&ResultLength) >= 0
                && v4[1] == 4 )
              {
                v13 = *v11;
                if ( (unsigned int)*v11 <= 7 )
                {
                  *(_DWORD *)a2 &= 0xFFFFFF87;
                  *(_DWORD *)a2 |= 8 * (v13 & 0xF);
                }
                else if ( v13 == 0x80000000 )
                {
                  *(_DWORD *)a2 &= ~8u;
                  *(_DWORD *)a2 |= 0x70u;
                }
                else
                {
                  *(_DWORD *)a2 |= 0x78u;
                }
              }
            }
          }
          memset_0(v4, 0, 0x25AuLL);
          if ( NtQueryValueKey(
                 KeyHandle,
                 (PUNICODE_STRING)&stru_180165CD8,
                 KeyValuePartialInformation,
                 v4,
                 0x25Au,
                 (PULONG)&ResultLength) >= 0
            && (v4[1] == 1 && *(_WORD *)v11 == 49 || v4[1] == 4 && *v11)
            && !(unsigned int)WerpIsProcessInAeDebugExclusionList() )
          {
            v14 = 2;
          }
          else
          {
            v14 = 0;
          }
          *(_DWORD *)a2 &= ~2u;
          *(_DWORD *)a2 |= v14;
          DbgPrintEx(0x96u, 2u, "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Available: %u\n", 4372, *(_DWORD *)a2 & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.AutoEnabled: %u\n",
            4373,
            (*(_DWORD *)a2 >> 1) & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Protected: %u\n",
            4374,
            (*(_DWORD *)a2 >> 2) & 1);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.ProtectionLevel: %08X\n",
            4375,
            (*(_DWORD *)a2 >> 3) & 0xF);
          DbgPrintEx(
            0x96u,
            2u,
            "WER/CrashAPI:%u: TRACE WERP_DEBUGGER_INFO.Debugger: %S\n",
            4376,
            (const wchar_t *)a2 + 2);
          v5 = 0;
        }
        else
        {
          DbgPrintEx(
            0x96u,
            0,
            "WER/CrashAPI:%u: ERROR Stringcchcopy failed while copying the debugger path 0x%x\n",
            4271,
            v12);
        }
      }
      else
      {
        v5 = -2147023728;
      }
    }
    else
    {
      v5 = v9 | 0x10000000;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( KeyHandle )
    NtClose(KeyHandle);
  if ( v4 )
    VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, v4, 0LL, 0x8000u);
  return v5;
}
