/*
 * XREFs of pplx::_dynamic_initializer_for___M_SpinLock__ @ 0x1800044D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 pplx::_dynamic_initializer_for___M_SpinLock__()
{
  return (unsigned int)_InterlockedExchange((volatile __int32 *)&pplx::_M_SpinLock, 0);
}
