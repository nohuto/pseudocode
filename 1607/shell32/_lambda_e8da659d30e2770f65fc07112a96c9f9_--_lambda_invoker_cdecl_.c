/*
 * XREFs of _lambda_e8da659d30e2770f65fc07112a96c9f9_::_lambda_invoker_cdecl_ @ 0x1801BE1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_e8da659d30e2770f65fc07112a96c9f9_::_lambda_invoker_cdecl_(
        PINIT_ONCE a1,
        _DWORD *a2,
        PVOID *a3)
{
  __int64 result; // rax

  result = 1LL;
  *a2 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return result;
}
