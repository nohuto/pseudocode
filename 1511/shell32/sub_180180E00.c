/*
 * XREFs of sub_180180E00 @ 0x180180E00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180180E00(PINIT_ONCE a1, _DWORD *a2, PVOID *a3)
{
  __int64 result; // rax

  result = 1LL;
  *a2 = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  return result;
}
