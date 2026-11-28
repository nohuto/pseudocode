/*
 * XREFs of ?OnMessage@CImmersiveMonitorManager@@EEAAJI_K_J@Z @ 0x180075220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::OnMessage(CImmersiveMonitorManager *this, int a2, __int64 a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a3 == 47 && a2 == 26 )
    return CImmersiveMonitorManager::_HandleDisplayChangeMessage((char *)this - 104, 1LL, 0LL);
  return result;
}
