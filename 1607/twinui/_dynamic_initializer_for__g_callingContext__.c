/*
 * XREFs of _dynamic_initializer_for__g_callingContext__ @ 0x180004760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_initializer_for__g_callingContext__()
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  g_callingContext = result;
  return result;
}
