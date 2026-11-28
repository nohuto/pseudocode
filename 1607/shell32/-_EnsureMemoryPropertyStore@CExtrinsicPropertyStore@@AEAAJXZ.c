/*
 * XREFs of ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x180259410
 * Callers:
 *     ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x18040ACE0 (-SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18040AEF0 (-SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_EnsureMemoryPropertyStore(CExtrinsicPropertyStore *this)
{
  HRESULT v1; // edi
  void **v2; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void **)((char *)this + 144);
  if ( !*((_QWORD *)this + 18) )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 18);
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
    if ( v1 >= 0 )
    {
      v4 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))*v2)(
             *v2,
             &GUID_8e6433f3_db66_457e_a54c_351e9a83f7c5,
             &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 2LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
    }
  }
  return (unsigned int)v1;
}
