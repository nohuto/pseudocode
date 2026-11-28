/*
 * XREFs of ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180371D98
 * Callers:
 *     SharePickerExperienceManager_CreateInstance @ 0x180372EF0 (SharePickerExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180371CF8 (--$CopyTo@UIInspectable@@@-$ComPtr@VCSharePickerExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUI.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x180371F58 (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISharePickerExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIApplicationViewChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180372A50 (-Release@-$RuntimeClass@U-$InterfaceList@UISharePickerExperienceManager@Experience@_ea_180372A50.c)
 *     ?RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180372ADC (-RuntimeClassInitialize@CSharePickerExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharePickerExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CSharePickerExperienceManager *v4; // rbx
  void *v5; // rax
  int v6; // edi
  void *v8; // [rsp+40h] [rbp+8h] BYREF
  CSharePickerExperienceManager *v9; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x208uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v5;
  if ( v5 )
  {
    v4 = CSharePickerExperienceManager::CSharePickerExperienceManager((CSharePickerExperienceManager *)v5);
    v9 = v4;
    v8 = 0LL;
    v6 = CSharePickerExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CSharePickerExperienceManager>::CopyTo<IInspectable>((__int64)&v9, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v8);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ISharePickerExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  return (unsigned int)v6;
}
