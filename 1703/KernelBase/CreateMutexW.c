/*
 * XREFs of CreateMutexW @ 0x180037280
 * Callers:
 *     ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z @ 0x18000EC40 (-WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateMutexW(LPSECURITY_ATTRIBUTES lpMutexAttributes, BOOL bInitialOwner, LPCWSTR lpName)
{
  void *v3; // rbx
  NTSTATUS v6; // eax
  _OBJECT_ATTRIBUTES *v7; // r8
  ULONG v8; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v11; // ecx
  HANDLE MutantHandle; // [rsp+20h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-48h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  int v17; // [rsp+50h] [rbp-20h]
  LPVOID v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  POBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp+28h] BYREF

  v3 = 0LL;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v6 = BaseFormatObjectAttributes(&v14, lpMutexAttributes, &DestinationString, &ObjectAttributes);
    v7 = ObjectAttributes;
  }
  else
  {
    if ( lpMutexAttributes )
    {
      lpSecurityDescriptor = lpMutexAttributes->lpSecurityDescriptor;
      v11 = -lpMutexAttributes->bInheritHandle;
      v14 = 48;
      v15 = 0LL;
      v17 = v11 & 2;
      v16 = 0LL;
      v18 = lpSecurityDescriptor;
      v19 = 0LL;
      if ( pfnAdjustObjectAttributesForPrivateNamespace )
        pfnAdjustObjectAttributesForPrivateNamespace(&v14);
      v7 = (_OBJECT_ATTRIBUTES *)&v14;
    }
    else
    {
      v7 = 0LL;
    }
    v6 = 0;
  }
  if ( v6 < 0 || (v6 = NtCreateMutant(&MutantHandle, 0x1F0001u, v7, bInitialOwner), v6 < 0) )
  {
    BaseSetLastNTError((unsigned int)v6);
  }
  else
  {
    if ( v6 == 0x40000000 )
      v8 = 183;
    else
      v8 = 0;
    RtlSetLastWin32Error(v8);
    return MutantHandle;
  }
  return v3;
}
