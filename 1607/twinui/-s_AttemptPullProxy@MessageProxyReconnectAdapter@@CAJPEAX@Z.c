/*
 * XREFs of ?s_AttemptPullProxy@MessageProxyReconnectAdapter@@CAJPEAX@Z @ 0x1805A5890
 * Callers:
 *     <none>
 * Callees:
 *     ?AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ @ 0x1805A50E4 (-AttemptPullProxy@MessageProxyReconnectAdapter@@AEAAJXZ.c)
 */

__int64 __fastcall MessageProxyReconnectAdapter::s_AttemptPullProxy(MessageProxyReconnectAdapter *a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    result = MessageProxyReconnectAdapter::AttemptPullProxy(a1);
    if ( (int)result < 0 )
    {
      if ( (_DWORD)result == -2147024882 )
        MEMORY[0] = 177;
      MEMORY[0] = 177;
    }
  }
  else
  {
    result = 2147549183LL;
    MEMORY[0] = 176;
  }
  return result;
}
