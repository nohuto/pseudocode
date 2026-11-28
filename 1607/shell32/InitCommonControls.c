/*
 * XREFs of InitCommonControls @ 0x18010BE40
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18010BAEC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18024F754 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18010C120 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1806BB1C0;
  if ( qword_1806BB1C0 == -1 )
  {
    GetProcFromComCtl32(&qword_1806BB1C0, "InitCommonControls");
    v0 = (void (*)(void))qword_1806BB1C0;
  }
  if ( v0 )
    v0();
}
