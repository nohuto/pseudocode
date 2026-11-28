/*
 * XREFs of ??$MakeAndInitialize@VCBaseTrayFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAPEBG@Z @ 0x18037C2E8
 * Callers:
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18037F50C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x18037C5A0 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBaseTrayFlyoutExperienceManager,IInspectable,IServiceProvider * &,unsigned short const * &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  int v7; // ebx
  CBaseTrayFlyoutExperienceManager *v8; // rdi
  void *v10; // [rsp+50h] [rbp+8h] BYREF
  CBaseTrayFlyoutExperienceManager *v11; // [rsp+68h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x1E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = CBaseTrayFlyoutExperienceManager::CBaseTrayFlyoutExperienceManager(
           (CBaseTrayFlyoutExperienceManager *)v6,
           56,
           57);
    v11 = v8;
    v10 = 0LL;
    v7 = (*(__int64 (__fastcall **)(CBaseTrayFlyoutExperienceManager *, _QWORD, _QWORD))(*(_QWORD *)v8 + 64LL))(
           v8,
           *a2,
           *a3);
    if ( v7 >= 0 )
      v7 = (**(__int64 (__fastcall ***)(CBaseTrayFlyoutExperienceManager *, GUID *, _QWORD *))v8)(
             v8,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v7;
}
