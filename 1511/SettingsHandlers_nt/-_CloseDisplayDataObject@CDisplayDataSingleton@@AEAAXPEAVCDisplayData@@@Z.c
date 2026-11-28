/*
 * XREFs of ?_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z @ 0x1800C966C
 * Callers:
 *     ?OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ @ 0x1800C4F70 (-OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800CC130 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDisplayDataSingleton::_CloseDisplayDataObject(CDisplayDataSingleton *this, struct CDisplayData *a2)
{
  if ( a2 )
  {
    if ( *((_QWORD *)this + 40) )
      (*(void (__fastcall **)(struct CDisplayData *, _QWORD))(*(_QWORD *)a2 + 32LL))(a2, *((_QWORD *)this + 40));
  }
}
