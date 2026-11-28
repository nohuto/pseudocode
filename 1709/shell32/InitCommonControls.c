/*
 * XREFs of InitCommonControls @ 0x180064768
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180064400 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18017FBA8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180062F98 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __stdcall InitCommonControls()
{
  void (*v0)(void); // rax

  v0 = (void (*)(void))qword_1805EF888;
  if ( qword_1805EF888 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805EF888, "InitCommonControls");
    v0 = (void (*)(void))qword_1805EF888;
  }
  if ( v0 )
    v0();
}
