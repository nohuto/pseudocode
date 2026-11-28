/*
 * XREFs of ??$MakeAndInitialize@VTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@V12@PEAUITabletModeController@@QEAVShellModeToggle@ShellMode@SystemSettings@@@Details@WRL@Microsoft@@YAJPEAPEAVTabletModeAvailabilityEventListener@TabletModeAvailabilityEvents@@$$QEAPEAUITabletModeController@@$$QEBQEAVShellModeToggle@ShellMode@SystemSettings@@@Z @ 0x180011FF0
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180011D90 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModeAvailabilityChangeListener@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800134A0 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModeAvailabilityChangeListener@@VNil@Details@WR.c)
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ @ 0x180017A00 (-IncrementObjectCount@-$Module@$00V-$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UE.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003F150 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener,ITabletModeController *,SystemSettings::ShellMode::ShellModeToggle * const>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *v3; // rbx
  _DWORD *v7; // rax
  _DWORD *v8; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v9; // rcx
  void (*v10)(void); // rax
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // rbp
  int v14; // eax
  int v15; // edi
  __int64 v16; // rcx
  void (__fastcall *v17)(_QWORD *); // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v3 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    v7[3] = 1;
    *(_QWORD *)v7 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v9 )
    {
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 8LL);
      if ( (char *)v10 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
        Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
      else
        v10();
    }
    *(_QWORD *)v8 = &TabletModeAvailabilityEvents::TabletModeAvailabilityEventListener::`vftable';
    *((_QWORD *)v8 + 2) = 0LL;
    v8[8] = 0;
    v3 = v8;
    v11 = *a3;
    v12 = *a2;
    v13 = (v11 + 232) & -(__int64)(v11 != 0);
    v14 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _DWORD *))(*(_QWORD *)*a2 + 88LL))(*a2, v8, v8 + 8);
    v15 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\shellmode\\lib\\TabletModeAvailabilityEvents.h",
        (const char *)(unsigned int)v14);
    }
    else
    {
      if ( v3[2] != v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
        v16 = v3[2];
        v3[2] = v12;
        if ( v16 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v3[3] = v13;
      v15 = 0;
    }
    if ( v15 >= 0 )
    {
      if ( v3 )
        (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
      *a1 = v3;
      v15 = 0;
    }
  }
  else
  {
    v15 = -2147024882;
  }
  if ( v3 )
  {
    v17 = *(void (__fastcall **)(_QWORD *))(*v3 + 16LL);
    if ( (char *)v17 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModeAvailabilityChangeListener,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      v17(v3);
  }
  return (unsigned int)v15;
}
