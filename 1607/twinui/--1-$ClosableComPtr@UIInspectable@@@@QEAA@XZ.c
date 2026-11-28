/*
 * XREFs of ??1?$ClosableComPtr@UIInspectable@@@@QEAA@XZ @ 0x1800DC444
 * Callers:
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$2 @ 0x1801F84AC (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$2.c)
 *     _CShellExperienceManagerFactory::GetExperienceManager_::_1_::dtor$9 @ 0x1801F8500 (_CShellExperienceManagerFactory--GetExperienceManager_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
double __fastcall ClosableComPtr<IInspectable>::~ClosableComPtr<IInspectable>(_QWORD *a1)
{
  __int64 v3; // [rsp+48h] [rbp+10h] BYREF

  if ( *a1 )
  {
    v3 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    (**(void (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(*a1, &GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e, &v3);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  return Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(a1);
}
