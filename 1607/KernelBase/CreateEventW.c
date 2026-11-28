/*
 * XREFs of CreateEventW @ 0x180057E80
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18001EC88 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x180030690 (BaseFormatObjectAttributes.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  int v5; // ebx
  _OBJECT_ATTRIBUTES *v6; // r8
  NTSTATUS v7; // eax
  ULONG v8; // ecx
  bool bInheritHandle; // cf
  NTSTATUS v11; // ecx
  _OBJECT_ATTRIBUTES *v12; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+68h] [rbp-20h]
  LPVOID lpSecurityDescriptor; // [rsp+70h] [rbp-18h]
  __int64 v20; // [rsp+78h] [rbp-10h]

  v5 = bManualReset;
  if ( bInitialState )
    v5 |= 2u;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    v11 = -1073741583;
    goto LABEL_18;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v7 = BaseFormatObjectAttributes(
           (__int64)&v15,
           (__int64)lpEventAttributes,
           (__int64)&DestinationString,
           (__int64 *)&v12);
    if ( v7 < 0 )
      goto LABEL_17;
    v6 = v12;
  }
  else if ( lpEventAttributes )
  {
    bInheritHandle = lpEventAttributes->bInheritHandle;
    v15 = 48;
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v16 = 0LL;
    v18 = bInheritHandle ? 2 : 0;
    v17 = 0LL;
    v20 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
      pfnAdjustObjectAttributesForPrivateNamespace(&v15);
    v6 = (_OBJECT_ATTRIBUTES *)&v15;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = NtCreateEvent(&EventHandle, 0x1F0003u, v6, (EVENT_TYPE)((v5 & 1) == 0), (v5 & 2) != 0);
  if ( v7 < 0 )
  {
LABEL_17:
    v11 = v7;
LABEL_18:
    BaseSetLastNTError(v11);
    return 0LL;
  }
  if ( v7 == 0x40000000 )
    v8 = 183;
  else
    v8 = 0;
  RtlSetLastWin32Error(v8);
  return EventHandle;
}
