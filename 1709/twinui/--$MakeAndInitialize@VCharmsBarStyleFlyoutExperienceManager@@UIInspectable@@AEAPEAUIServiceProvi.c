/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180258F94
 * Callers:
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18025C48C (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x180259330 (--0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        IInspectable **result,
        IServiceProvider **<args_0>,
        const wchar_t **<args_1>,
        LIGHT_DISMISS_FLAGS *<args_2>,
        const wchar_t **<args_3>)
{
  CharmsBarStyleFlyoutExperienceManager *v9; // rax
  int v10; // ebx
  CharmsBarStyleFlyoutExperienceManager *v11; // rax
  CharmsBarStyleFlyoutExperienceManager *v12; // rdi
  Microsoft::WRL::ComPtr<CharmsBarStyleFlyoutExperienceManager> object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  CharmsBarStyleFlyoutExperienceManager *v16; // [rsp+40h] [rbp-28h]

  v15 = -2LL;
  *result = 0LL;
  v9 = (CharmsBarStyleFlyoutExperienceManager *)operator new(0x1E0uLL, &std::nothrow);
  object.ptr_ = v9;
  if ( v9 )
  {
    v16 = v9;
    CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(v9);
    v12 = v11;
    object.ptr_ = v11;
    v10 = v11->RuntimeClassInitialize(v11, *<args_0>, *<args_1>, *<args_2>, *<args_3>);
    if ( v10 >= 0 )
      v10 = v12->QueryInterface(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)result);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
