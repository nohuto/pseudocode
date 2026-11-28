/*
 * XREFs of ??$MakeAndInitialize@VCharmsBarStyleFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBGAEAW4LIGHT_DISMISS_FLAGS@@2@Z @ 0x180279E84
 * Callers:
 *     CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost @ 0x18027D3D4 (CharmsBarStyleFlyoutExperienceManager_CreateInstanceWithHost.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ @ 0x18027A1E8 (--0CharmsBarStyleFlyoutExperienceManager@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CharmsBarStyleFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &,enum LIGHT_DISMISS_FLAGS &,unsigned short const * &>(
        IInspectable **ppvObject,
        IServiceProvider **arg1,
        const wchar_t **arg2,
        LIGHT_DISMISS_FLAGS *arg3,
        const wchar_t **arg4)
{
  CharmsBarStyleFlyoutExperienceManager *v9; // rax
  int v10; // ebx
  CharmsBarStyleFlyoutExperienceManager *v11; // rax
  CharmsBarStyleFlyoutExperienceManager *v12; // rdi
  Microsoft::WRL::ComPtr<CharmsBarStyleFlyoutExperienceManager> object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h]
  void *buffer; // [rsp+40h] [rbp-28h]
  CharmsBarStyleFlyoutExperienceManager *v17; // [rsp+48h] [rbp-20h]

  v15 = -2LL;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v9 = (CharmsBarStyleFlyoutExperienceManager *)operator new(0x1E0uLL, &std::nothrow);
  buffer = v9;
  if ( v9 )
  {
    v17 = v9;
    CharmsBarStyleFlyoutExperienceManager::CharmsBarStyleFlyoutExperienceManager(v9);
    v12 = v11;
    object.ptr_ = v11;
    v10 = v11->RuntimeClassInitialize(v11, *arg1, *arg2, *arg3, *arg4);
    if ( v10 >= 0 )
      v10 = v12->QueryInterface(v12, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)ppvObject);
  }
  else
  {
    v10 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return (unsigned int)v10;
}
