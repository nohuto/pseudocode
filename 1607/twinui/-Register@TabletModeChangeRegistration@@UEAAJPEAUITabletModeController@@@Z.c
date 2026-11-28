/*
 * XREFs of ?Register@TabletModeChangeRegistration@@UEAAJPEAUITabletModeController@@@Z @ 0x18001BF50
 * Callers:
 *     ?Register@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAJPEAUITabletModeController@@@Z @ 0x18001BDDC (-Register@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeR.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18006AC18 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeChangeRegistration::Register(
        TabletModeChangeRegistration *this,
        struct ITabletModeController *a2)
{
  unsigned int *v2; // r8
  int (*v5)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (unsigned int *)((char *)this + 24);
  v5 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(*(_QWORD *)a2 + 72LL);
  if ( v5 == TabletModeController::RegisterForTabletModeChanges )
    v6 = TabletModeController::RegisterForTabletModeChanges(a2, this, v2);
  else
    v6 = ((__int64 (__fastcall *)(struct ITabletModeController *, TabletModeChangeRegistration *, unsigned int *))v5)(
           a2,
           this,
           v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp",
      (const char *)(unsigned int)v6,
      v9);
    return v7;
  }
  else
  {
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((char *)this + 32, a2);
    return 0LL;
  }
}
