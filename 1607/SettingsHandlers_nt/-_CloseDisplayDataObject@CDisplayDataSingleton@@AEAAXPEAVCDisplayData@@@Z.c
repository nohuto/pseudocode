/*
 * XREFs of ?_CloseDisplayDataObject@CDisplayDataSingleton@@AEAAXPEAVCDisplayData@@@Z @ 0x1800C50D8
 * Callers:
 *     ?OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ @ 0x1800C1B50 (-OnSingletonDeinit@CDisplayDataSingleton@@MEAAXXZ.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDisplayDataSingleton::_CloseDisplayDataObject(CDisplayDataSingleton *this, struct CDisplayData *a2)
{
  if ( a2 )
  {
    if ( *((_QWORD *)this + 39) )
      (*(void (__fastcall **)(struct CDisplayData *))(*(_QWORD *)a2 + 32LL))(a2);
  }
}
