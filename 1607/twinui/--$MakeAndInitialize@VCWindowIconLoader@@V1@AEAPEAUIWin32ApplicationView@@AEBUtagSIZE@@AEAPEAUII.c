/*
 * XREFs of ??$MakeAndInitialize@VCWindowIconLoader@@V1@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Details@WRL@Microsoft@@YAJPEAPEAVCWindowIconLoader@@AEAPEAUIWin32ApplicationView@@AEBUtagSIZE@@AEAPEAUIIconLoaderNotifications@@AEAPEAUIIconLoadingFunctions@@@Z @ 0x1801498E8
 * Callers:
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800C08F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIconLoaderNotifications@@PEAUIIconLoadingFunctions@@@Z @ 0x1800C2430 (-RuntimeClassInitialize@CWindowIconLoader@@QEAAJPEAUIWin32ApplicationView@@AEBUtagSIZE@@PEAUIIco.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CWindowIconLoader,CWindowIconLoader,IWin32ApplicationView * &,tagSIZE const &,IIconLoaderNotifications * &,IIconLoadingFunctions * &>(
        Windows::Internal::ComTaskPool::TaskData ***a1,
        struct IWin32ApplicationView **a2,
        const struct tagSIZE *a3,
        struct IIconLoaderNotifications **a4,
        struct IIconLoadingFunctions **a5)
{
  Windows::Internal::ComTaskPool::TaskData **v5; // rbx
  Windows::Internal::ComTaskPool::TaskData **v10; // rax
  volatile int *v11; // rdx
  Windows::Internal::ComTaskPool::TaskData **v12; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v13; // rcx
  int v14; // edi
  unsigned int (__fastcall *v15)(Windows::Internal::ComTaskPool::TaskData **, volatile int *); // rax

  *a1 = 0LL;
  v5 = 0LL;
  v10 = (Windows::Internal::ComTaskPool::TaskData **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v10;
  if ( v10 )
  {
    v13 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v10 + 3) = 1;
    *v10 = (Windows::Internal::ComTaskPool::TaskData *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v13 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v13 + 8LL))(v13);
    *v12 = (Windows::Internal::ComTaskPool::TaskData *)&CWindowIconLoader::`vftable';
    v12[3] = 0LL;
    v12[4] = 0LL;
    v5 = v12;
    v14 = CWindowIconLoader::RuntimeClassInitialize((CWindowIconLoader *)v12, *a2, a3, *a4, *a5);
    if ( v14 >= 0 )
    {
      if ( v5 )
        (*((void (__fastcall **)(Windows::Internal::ComTaskPool::TaskData **))*v5 + 1))(v5);
      *a1 = v5;
      v14 = 0;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v5 )
  {
    v15 = (unsigned int (__fastcall *)(Windows::Internal::ComTaskPool::TaskData **, volatile int *))*((_QWORD *)*v5 + 2);
    if ( v15 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v5,
        v11);
    else
      ((void (__fastcall *)(Windows::Internal::ComTaskPool::TaskData **))v15)(v5);
  }
  return (unsigned int)v14;
}
