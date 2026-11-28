/*
 * XREFs of ??$Make@VCClassicWindow@@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCClassicWindow@@@12@AEAPEAUHWND__@@AEAPEAUIClassicWindow@@AEAPEAUIImmersiveMonitor@@AEAW4CLASSIC_WINDOW_STATE@@@Z @ 0x1800F3CA8
 * Callers:
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z @ 0x1800EF920 (-HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@_N@Z.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F1610 (-Release@-$RuntimeClass@U-$InterfaceList@UIClassicWindow@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 **__fastcall Microsoft::WRL::Details::Make<CClassicWindow,HWND__ * &,IClassicWindow * &,IImmersiveMonitor * &,enum CLASSIC_WINDOW_STATE &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        int *a5)
{
  volatile int *v9; // rdx
  _DWORD *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // rbp
  int v14; // r15d
  struct Microsoft::WRL::Details::ModuleBase *v15; // rcx

  *a1 = 0LL;
  v10 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v11 = *a4;
    v12 = *a3;
    v13 = *a2;
    v14 = *a5;
    v15 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v10 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v10[3] = 1;
    if ( v15 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v15 + 8LL))(v15);
    *((_QWORD *)v10 + 2) = v13;
    *(_QWORD *)v10 = &CClassicWindow::`vftable';
    *((_QWORD *)v10 + 3) = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v10[18] = v14;
    *((_QWORD *)v10 + 10) = 0LL;
    v10[8] = 0;
    v10[9] = 0;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindow,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v9);
    *a1 = (__int64 *)v10;
  }
  return a1;
}
