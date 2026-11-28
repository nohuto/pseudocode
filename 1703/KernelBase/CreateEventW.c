/*
 * XREFs of CreateEventW @ 0x1800598E0
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180012930 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x1800383A0 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  char v5; // bl
  _OBJECT_ATTRIBUTES *v6; // r8
  NTSTATUS v7; // eax
  ULONG v8; // ecx
  LPVOID lpSecurityDescriptor; // rdx
  int v11; // ecx
  _OBJECT_ATTRIBUTES *v12; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  int v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h]
  __int64 v17; // [rsp+60h] [rbp-28h]
  int v18; // [rsp+68h] [rbp-20h]
  LPVOID v19; // [rsp+70h] [rbp-18h]
  __int64 v20; // [rsp+78h] [rbp-10h]

  v5 = bManualReset | 2;
  if ( !bInitialState )
    v5 = bManualReset;
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v7 = BaseFormatObjectAttributes((__int64)&v15, (__int64)lpEventAttributes, (__int64)&DestinationString, &v12);
    if ( v7 < 0 )
      goto LABEL_16;
    v6 = v12;
  }
  else if ( lpEventAttributes )
  {
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v11 = -lpEventAttributes->bInheritHandle;
    v15 = 48;
    v16 = 0LL;
    v18 = v11 & 2;
    v17 = 0LL;
    v19 = lpSecurityDescriptor;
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
LABEL_16:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  if ( v7 == 0x40000000 )
    v8 = 183;
  else
    v8 = 0;
  RtlSetLastWin32Error(v8);
  return EventHandle;
}
