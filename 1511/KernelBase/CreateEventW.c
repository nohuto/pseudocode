/*
 * XREFs of CreateEventW @ 0x180053310
 * Callers:
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18003967C (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseFormatObjectAttributes @ 0x18001CB20 (BaseFormatObjectAttributes.c)
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18001CBE0 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

HANDLE __stdcall CreateEventW(
        LPSECURITY_ATTRIBUTES lpEventAttributes,
        BOOL bManualReset,
        BOOL bInitialState,
        LPCWSTR lpName)
{
  int v5; // ebx
  _OBJECT_ATTRIBUTES *v6; // r8
  int v7; // eax
  ULONG v8; // ecx
  bool bInheritHandle; // cf
  LPVOID lpSecurityDescriptor; // rax
  NTSTATUS v12; // ecx
  _OBJECT_ATTRIBUTES *v13; // [rsp+30h] [rbp-58h] BYREF
  HANDLE EventHandle; // [rsp+38h] [rbp-50h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF
  int v16; // [rsp+50h] [rbp-38h] BYREF
  __int64 v17; // [rsp+58h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-28h]
  int v19; // [rsp+68h] [rbp-20h]
  LPVOID v20; // [rsp+70h] [rbp-18h]
  __int64 v21; // [rsp+78h] [rbp-10h]

  v5 = bManualReset;
  if ( bInitialState )
    v5 |= 2u;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    v12 = -1073741583;
    goto LABEL_19;
  }
  if ( lpName )
  {
    RtlInitUnicodeString(&DestinationString, lpName);
    v7 = BaseFormatObjectAttributes((__int64)&v16, (__int64)lpEventAttributes, (__int64)&DestinationString, &v13);
    if ( v7 < 0 )
      goto LABEL_18;
    v6 = v13;
  }
  else if ( lpEventAttributes )
  {
    bInheritHandle = lpEventAttributes->bInheritHandle;
    v16 = 48;
    lpSecurityDescriptor = lpEventAttributes->lpSecurityDescriptor;
    v17 = 0LL;
    v19 = bInheritHandle ? 2 : 0;
    v18 = 0LL;
    v20 = lpSecurityDescriptor;
    v21 = 0LL;
    if ( pfnAdjustObjectAttributesForPrivateNamespace )
    {
      if ( (char *)pfnAdjustObjectAttributesForPrivateNamespace == (char *)BasepAdjustObjectAttributesForPrivateNamespace )
        BasepAdjustObjectAttributesForPrivateNamespace((__int64)&v16);
      else
        pfnAdjustObjectAttributesForPrivateNamespace(&v16);
    }
    v6 = (_OBJECT_ATTRIBUTES *)&v16;
  }
  else
  {
    v6 = 0LL;
  }
  v7 = NtCreateEvent(&EventHandle, 0x1F0003u, v6, (EVENT_TYPE)((v5 & 1) == 0), (v5 & 2) != 0);
  if ( v7 < 0 )
  {
LABEL_18:
    v12 = v7;
LABEL_19:
    BaseSetLastNTError(v12);
    return 0LL;
  }
  if ( v7 == 0x40000000 )
    v8 = 183;
  else
    v8 = 0;
  RtlSetLastWin32Error(v8);
  return EventHandle;
}
