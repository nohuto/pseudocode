/*
 * XREFs of ?GetHandler@AutoPlayTile@@QEAAXPEAPEAUIAutoplayHandler@@@Z @ 0x1802E2334
 * Callers:
 *     ?GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z @ 0x1802E2360 (-GetHandler@CAutoPlayHandlerChooser@@MEAAJHPEAPEAUIAutoplayHandler@@@Z.c)
 *     ?SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z @ 0x1802E3150 (-SelectHandler@CAutoPlayHandlerChooser@@MEAAJPEBG@Z.c)
 *     ?SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z @ 0x1802E31EC (-SelectTile@CAutoPlayHandlerChooser@@QEAAXPEAVAutoPlayTile@@@Z.c)
 *     ?_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z @ 0x1802E4530 (-_CountHandlers@CAutoPlayHandlerChooser@@MEAAKHH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AutoPlayTile::GetHandler(AutoPlayTile *this, struct IAutoplayHandler **a2)
{
  struct IAutoplayHandler *v2; // rcx

  v2 = (struct IAutoplayHandler *)*((_QWORD *)this + 47);
  *a2 = v2;
  if ( v2 )
    (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)v2 + 8LL))(v2);
}
