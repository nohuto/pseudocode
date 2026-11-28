/*
 * XREFs of InitCommonControls @ 0x1800B6B98
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800B6830 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1801943D8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C5128 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1805EC770;
  if ( qword_1805EC770 == -1 )
  {
    GetProcFromComCtl32(&qword_1805EC770, "InitCommonControls");
    v0 = (void (*)(void))qword_1805EC770;
  }
  if ( v0 )
    v0();
}
