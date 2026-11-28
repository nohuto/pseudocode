/*
 * XREFs of MapPredefinedHandleInternal @ 0x18003B520
 * Callers:
 *     RegDeleteValueA @ 0x1800078E0 (RegDeleteValueA.c)
 *     RegQueryValueExA @ 0x180039110 (RegQueryValueExA.c)
 *     RegEnumValueW @ 0x1800395A0 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x180039BB0 (RegQueryInfoKeyW.c)
 *     RegEnumKeyExW @ 0x18003A670 (RegEnumKeyExW.c)
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegOpenKeyExInternalA @ 0x18003DF10 (RegOpenKeyExInternalA.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     RegSetValueExA @ 0x18007A810 (RegSetValueExA.c)
 *     RegFlushKey @ 0x18007AAF0 (RegFlushKey.c)
 *     RegCreateKeyExInternalA @ 0x18007C930 (RegCreateKeyExInternalA.c)
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 *     RegQueryInfoKeyA @ 0x18007D280 (RegQueryInfoKeyA.c)
 *     RegSetKeySecurity @ 0x18007D640 (RegSetKeySecurity.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 *     RegEnumValueA @ 0x18007D860 (RegEnumValueA.c)
 *     RegGetKeySecurity @ 0x18007DCB0 (RegGetKeySecurity.c)
 *     RegEnumKeyExA @ 0x18007DE50 (RegEnumKeyExA.c)
 *     RegNotifyChangeKeyValue @ 0x18007E0A0 (RegNotifyChangeKeyValue.c)
 *     RegSaveKeyExW @ 0x18007F540 (RegSaveKeyExW.c)
 *     RegLoadKeyW @ 0x180083020 (RegLoadKeyW.c)
 *     RegUnLoadKeyW @ 0x180084E70 (RegUnLoadKeyW.c)
 *     RegLoadKeyA @ 0x1800C64C0 (RegLoadKeyA.c)
 *     RegUnLoadKeyA @ 0x1800C6660 (RegUnLoadKeyA.c)
 *     RegRestoreKeyA @ 0x1800C6750 (RegRestoreKeyA.c)
 *     RegRestoreKeyW @ 0x1800C6880 (RegRestoreKeyW.c)
 *     RegSaveKeyExA @ 0x1800C6970 (RegSaveKeyExA.c)
 * Callees:
 *     LocalOpenLocalMachine @ 0x18003A880 (LocalOpenLocalMachine.c)
 *     ConstructKernelKeyPath @ 0x18003C2E0 (ConstructKernelKeyPath.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     AllocatePredefinedHandleUnit @ 0x180066B18 (AllocatePredefinedHandleUnit.c)
 *     LocalOpenCurrentUser @ 0x18006C760 (LocalOpenCurrentUser.c)
 *     LocalOpenClassesRoot @ 0x18007E710 (LocalOpenClassesRoot.c)
 *     LocalOpenUsers @ 0x18007E940 (LocalOpenUsers.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MapPredefinedHandleInternal(HKEY a1, HKEY *a2, HKEY *a3, PVOID *a4)
{
  unsigned int v7; // r14d
  int v9; // r15d
  HANDLE CurrentTransaction; // r12
  __int64 v11; // r15
  HKEY *v12; // r13
  _DWORD *v13; // rax
  ULONG (__fastcall *v14)(__int64, ACCESS_MASK, HANDLE *); // rax
  int v15; // r14d
  NTSTATUS v16; // esi
  ULONG v17; // eax
  ULONG (__fastcall *v18)(__int64, ACCESS_MASK, HANDLE *); // rax
  ULONG v19; // eax
  HKEY *PredefinedHandleUnit; // rax
  HKEY v21; // rcx
  _QWORD *v22; // rcx
  _DWORD *v23; // rax
  HKEY v24; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-59h] BYREF
  PVOID v26; // [rsp+38h] [rbp-51h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-49h]
  __int64 v28; // [rsp+48h] [rbp-41h]
  __int128 v29; // [rsp+50h] [rbp-39h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-19h] BYREF
  char v31; // [rsp+A0h] [rbp+17h] BYREF
  PVOID P; // [rsp+F0h] [rbp+67h] BYREF
  int KeySetInformation; // [rsp+100h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v7 = 0;
  if ( (unsigned __int64)a1 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return 6LL;
  if ( ((unsigned int)a1 & 0x80000000) == 0 )
  {
    if ( a2 )
      *a2 = a1;
    return 0LL;
  }
  if ( (_DWORD)a1 != -2147483646 )
  {
    switch ( (unsigned int)a1 )
    {
      case 0x80000000:
      case 0x80000001:
      case 0x80000002:
      case 0x80000003:
      case 0x80000004:
        break;
      case 0x80000005:
        v9 = 7;
        goto LABEL_8;
      case 0x80000006:
        v9 = 8;
        goto LABEL_8;
      case 0x80000007:
        v9 = 9;
        goto LABEL_8;
      case 0x80000050:
        v9 = 5;
        goto LABEL_8;
      case 0x80000060:
        v9 = 6;
        goto LABEL_8;
      default:
        goto LABEL_63;
    }
  }
  v9 = (unsigned int)a1 & 0x7FFFFFFF;
  if ( ((unsigned int)a1 & 0x7FFFFFFF) != 0xFFFFFFFF )
  {
LABEL_8:
    CurrentTransaction = RtlGetCurrentTransaction();
    RtlSetCurrentTransaction(0LL);
    RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v11 = 32LL * v9;
    if ( byte_180217018[v11] != 1 && (g_DisableCachingWhileImpersonated != 1 || !NtCurrentTeb()->IsImpersonating) )
    {
      v12 = (HKEY *)((char *)&PredefinedHandleTable + v11);
      if ( *(_QWORD *)((char *)&PredefinedHandleTable + v11) )
      {
        v13 = *(_DWORD **)((char *)&unk_180217008 + v11);
        *a4 = v13;
        ++v13[2];
        hKey = *v12;
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
      }
      else
      {
        RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
        v18 = *(ULONG (__fastcall **)(__int64, ACCESS_MASK, HANDLE *))((char *)&off_180217010 + v11);
        if ( v18 == LocalOpenLocalMachine )
        {
          v19 = LocalOpenLocalMachine(0LL, 0x2000000u, (HANDLE *)&hKey);
        }
        else if ( (char *)v18 == (char *)LocalOpenUsers )
        {
          v19 = LocalOpenUsers(0LL, 0x2000000LL, &hKey);
        }
        else if ( (char *)v18 == (char *)LocalOpenCurrentUser )
        {
          v19 = LocalOpenCurrentUser(0LL, 0x2000000LL, &hKey);
        }
        else
        {
          v19 = v18(0LL, 0x2000000LL, (HANDLE *)&hKey);
        }
        v7 = v19;
        if ( !v19 )
        {
          if ( hKey )
          {
            PredefinedHandleUnit = (HKEY *)AllocatePredefinedHandleUnit(v12);
            v21 = hKey;
            *a4 = PredefinedHandleUnit;
            if ( !PredefinedHandleUnit )
            {
              if ( v21 != HKEY_PERFORMANCE_TEXT
                && (unsigned __int64)(v21 + 0x20000000) > 7
                && v21 != HKEY_PERFORMANCE_NLSTEXT )
              {
                RegCloseKey(v21);
              }
              v7 = 8;
              goto LABEL_12;
            }
            *PredefinedHandleUnit = v21;
            *((_DWORD *)*a4 + 2) = v7;
          }
          RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
          if ( byte_180217018[v11] == 1 )
          {
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( *a4 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a4);
              *a4 = 0LL;
            }
            *a3 = hKey;
          }
          else if ( *v12 )
          {
            P = *a4;
            v23 = *(_DWORD **)((char *)&unk_180217008 + v11);
            *a4 = v23;
            ++v23[2];
            v24 = hKey;
            hKey = *v12;
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
            if ( P )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            if ( v24 != HKEY_PERFORMANCE_TEXT
              && (unsigned __int64)(v24 + 0x20000000) > 7
              && v24
              && v24 != HKEY_PERFORMANCE_NLSTEXT )
            {
              RegCloseKey(v24);
            }
          }
          else
          {
            v22 = *a4;
            if ( *a4 )
            {
              v22[3] = *(_QWORD *)((char *)&unk_180217008 + v11);
              *v12 = hKey;
              *(_QWORD *)((char *)&unk_180217008 + v11) = v22;
              *((_DWORD *)*a4 + 2) = 1;
            }
            RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
          }
        }
      }
LABEL_12:
      RtlSetCurrentTransaction(CurrentTransaction);
      if ( !v7 && a2 )
        *a2 = hKey;
      return v7;
    }
    RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
    v14 = *(ULONG (__fastcall **)(__int64, ACCESS_MASK, HANDLE *))((char *)&off_180217010 + v11);
    if ( v14 != LocalOpenLocalMachine )
    {
      if ( (char *)v14 == (char *)LocalOpenUsers )
      {
        v7 = LocalOpenUsers(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenCurrentUser )
      {
        v7 = LocalOpenCurrentUser(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      if ( (char *)v14 == (char *)LocalOpenClassesRoot )
      {
        v7 = LocalOpenClassesRoot(0LL, 0x2000000LL, a3);
        hKey = *a3;
        goto LABEL_12;
      }
      v17 = v14(0LL, 0x2000000LL, (HANDLE *)a3);
LABEL_25:
      v7 = v17;
      hKey = *a3;
      goto LABEL_12;
    }
    LODWORD(v27) = 48;
    *(_QWORD *)&v29 = L"\"\"";
    v28 = 0LL;
    DWORD2(v29) = 64;
    *(_OWORD *)&ObjectAttributes.Length = v27;
    *(_OWORD *)&ObjectAttributes.ObjectName = v29;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v15 = ConstructKernelKeyPath(
            0x2000000,
            (unsigned int)&ObjectAttributes,
            (unsigned int)&KeySetInformation,
            (unsigned int)&v31,
            (__int64)&P,
            (__int64)&v26);
    if ( v15 >= 0 )
    {
      v16 = NtOpenKeyEx(&KeyHandle, 0x2000000u, &ObjectAttributes, 0);
      if ( v26 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
      if ( v16 >= 0 )
      {
        if ( (_BYTE)P )
        {
          if ( KeySetInformation )
          {
            KeySetInformation &= 0xF01u;
            v15 = NtSetInformationKey(KeyHandle, KeySetHandleTagsInformation, &KeySetInformation, 4u);
            if ( v15 < 0 )
            {
              NtClose(KeyHandle);
              goto LABEL_24;
            }
          }
        }
        *a3 = (HKEY)KeyHandle;
      }
      v15 = v16;
    }
LABEL_24:
    v17 = RtlNtStatusToDosError(v15);
    goto LABEL_25;
  }
LABEL_63:
  if ( a2 )
    *a2 = a1;
  return 0LL;
}
