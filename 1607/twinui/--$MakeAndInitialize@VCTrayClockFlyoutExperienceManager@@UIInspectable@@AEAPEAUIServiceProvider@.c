/*
 * XREFs of ??$MakeAndInitialize@VCTrayClockFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18035FD44
 * Callers:
 *     TrayClockFlyoutExperienceManager_CreateInstance @ 0x180360010 (TrayClockFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITrayClockFlyoutExperienceManager@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18032EF40 (-Release@-$RuntimeClass@U-$InterfaceList@UITrayClockFlyoutExperienceManager@Experie_ea_18032EF40.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18035FCAC (--$CopyTo@UIInspectable@@@-$ComPtr@VCTrayClockFlyoutExperienceManager@@@WRL@Microsoft@@QEBAJPEAP.c)
 *     ??0CTrayClockFlyoutExperienceManager@@QEAA@XZ @ 0x18035FDE4 (--0CTrayClockFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18035FF84 (-RuntimeClassInitialize@CTrayClockFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayClockFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  __int64 v4; // rbx
  void *v5; // rax
  int v6; // edi
  CTrayClockFlyoutExperienceManager *v7; // rax
  struct IServiceProvider *v8; // rdx
  volatile int *v9; // rdx
  void *v11; // [rsp+30h] [rbp+8h] BYREF
  CTrayClockFlyoutExperienceManager *v12; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v5;
  if ( v5 )
  {
    v7 = CTrayClockFlyoutExperienceManager::CTrayClockFlyoutExperienceManager((CTrayClockFlyoutExperienceManager *)v5);
    v8 = *a2;
    v11 = 0LL;
    v4 = (__int64)v7;
    v12 = v7;
    v6 = CTrayClockFlyoutExperienceManager::RuntimeClassInitialize(v7, v8);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CTrayClockFlyoutExperienceManager>::CopyTo<IInspectable>((__int64)&v12, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ITrayClockFlyoutExperienceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v4,
      v9);
  return (unsigned int)v6;
}
