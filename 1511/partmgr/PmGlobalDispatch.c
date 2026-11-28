/*
 * XREFs of PmGlobalDispatch @ 0x1C0001960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmGlobalDispatch(__int64 a1, __int64 a2)
{
  return (*(__int64 (**)(void))(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL) + 8LL * **(unsigned __int8 **)(a2 + 184)))();
}
