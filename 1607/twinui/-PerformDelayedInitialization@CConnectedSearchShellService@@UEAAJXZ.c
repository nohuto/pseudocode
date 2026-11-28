/*
 * XREFs of ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x1801804E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801809F0 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z @ 0x180180B4C (-SHGetDefaultConnectedIdentityProvider@@YAJPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchShellService::PerformDelayedInitialization(CConnectedSearchShellService *this)
{
  const struct _GUID *v2; // rdx
  char *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rbp
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectedSearch_ServiceInitStop);
  v3 = 0LL;
  if ( (int)SHGetDefaultConnectedIdentityProvider((struct _GUID *)&hstringHeader) < 0 )
    goto LABEL_10;
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (int)GetIdentityProviderForConnectedUser((const struct _GUID *)&hstringHeader, v2, (void **)this + 26) < 0
    || ((v5 = *((_QWORD *)this + 26)) == 0
      ? (result = 0LL)
      : (result = (*(__int64 (__fastcall **)(__int64, char *, __int64, char *))(*(_QWORD *)v5 + 72LL))(
                    v5,
                    (char *)this + 112,
                    192LL,
                    (char *)this + 200)),
        (int)result >= 0) )
  {
LABEL_10:
    v11 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v7 = v11;
    v8 = (_QWORD *)((char *)this + 216);
    v9 = *((_QWORD *)this + 27);
    if ( v9 )
    {
      *v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    result = RoGetActivationFactory(v7, &GUID_5074f851_950d_4165_9c15_365619481eea, (char *)this + 216);
    if ( (int)result >= 0 )
    {
      if ( this != (CConnectedSearchShellService *)32 )
        v3 = (char *)this + 120;
      return (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v8 + 96LL))(*v8, v3, (char *)this + 224);
    }
  }
  return result;
}
