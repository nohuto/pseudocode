/*
 * XREFs of ?_EnsureMemoryPropertyStore@CExtrinsicPropertyStore@@AEAAJXZ @ 0x18021D328
 * Callers:
 *     ?SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z @ 0x1803E5430 (-SetNamedValue@CExtrinsicPropertyStore@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z.c)
 *     ?SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1803E55C0 (-SetValue@CExtrinsicPropertyStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::_EnsureMemoryPropertyStore(CExtrinsicPropertyStore *this)
{
  HRESULT v1; // esi
  void **v2; // rdi
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (void **)((char *)this + 144);
  if ( !*((_QWORD *)this + 18) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 18);
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, v2);
    if ( v1 >= 0 )
    {
      v4 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))*v2)(
             *v2,
             &GUID_8e6433f3_db66_457e_a54c_351e9a83f7c5,
             &v4) >= 0 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, 2LL);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v4);
    }
  }
  return (unsigned int)v1;
}
