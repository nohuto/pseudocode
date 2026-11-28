/*
 * XREFs of CreateEventW @ 0x180012F40
 * Callers:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800567F0 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 *     WerpLaunchAeDebug @ 0x1800DDE54 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseFormatObjectAttributes @ 0x180012C50 (BaseFormatObjectAttributes.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  char v5; // bl
  _OBJECT_ATTRIBUTES *v6; // r8
  int v7; // eax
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
    BaseSetLastNTError((unsigned int)v7);
    return 0LL;
  }
  if ( v7 == 0x40000000 )
    v8 = 183;
  else
    v8 = 0;
  RtlSetLastWin32Error(v8);
  return EventHandle;
}
