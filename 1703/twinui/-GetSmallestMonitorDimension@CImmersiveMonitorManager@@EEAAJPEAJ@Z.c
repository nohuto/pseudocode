/*
 * XREFs of ?GetSmallestMonitorDimension@CImmersiveMonitorManager@@EEAAJPEAJ@Z @ 0x180310290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::GetSmallestMonitorDimension(CImmersiveMonitorManager *this, int *pc)
{
  __int64 result; // rax

  *pc = 0;
  result = 0LL;
  if ( !*(&this->_dwTaskPoolContext + 1) )
    return 2147943568LL;
  *pc = (int)this->_cs.DebugInfo;
  return result;
}
