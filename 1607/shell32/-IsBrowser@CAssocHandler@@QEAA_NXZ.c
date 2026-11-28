/*
 * XREFs of ?IsBrowser@CAssocHandler@@QEAA_NXZ @ 0x1802EFE5C
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x1802F0510 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z @ 0x18041C4A4 (-IsExtOrProtocolAndProgIdInCache@CBrowserRegistryCache@@QEAAJPEBG0PEA_NPEAY11CH@G@Z.c)
 */

bool __fastcall CAssocHandler::IsBrowser(CAssocHandler *this)
{
  __int64 v2; // rbx
  void **v3; // rax
  CBrowserRegistryCache *v4; // rcx
  bool v6; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF

  if ( !*((_DWORD *)this + 66) )
  {
    v2 = *((_QWORD *)this + 8);
    pv = 0LL;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
    if ( (*(int (__fastcall **)(char *, void **))(v2 + 32))((char *)this + 64, v3) >= 0
      && CBrowserRegistryCache::IsExtOrProtocolAndProgIdInCache(
           v4,
           *((const unsigned __int16 **)this + 12),
           (const unsigned __int16 *)pv,
           &v6,
           (unsigned __int16 (*)[2][39])((char *)this + 268)) >= 0 )
    {
      *((_DWORD *)this + 66) = 2 - v6;
    }
    if ( pv )
      CoTaskMemFree(pv);
  }
  return *((_DWORD *)this + 66) == 1;
}
