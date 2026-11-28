/*
 * XREFs of ?EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ @ 0x1800BCE64
 * Callers:
 *     ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C18D4 (-OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800C7A90 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z @ 0x1800C62A8 (-_SetSelectedViewNoNotify@CDisplayDataSingleton@@AEAAXH@Z.c)
 */

void __fastcall CDisplayDataSingleton::EnsureSelectedViewIsValid(CDisplayDataSingleton *this)
{
  if ( byte_18044DA28 )
    CDisplayDataSingleton::_SetSelectedViewNoNotify(this, *((_DWORD *)this + 65));
}
