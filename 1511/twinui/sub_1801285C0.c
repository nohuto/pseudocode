/*
 * XREFs of sub_1801285C0 @ 0x1801285C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801285C0(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _DWORD *a4, _DWORD *a5, ULONG a6)
{
  int v6; // eax

  v6 = 0;
  if ( a5 && a6 == 4 )
  {
    LOBYTE(v6) = *a5 != 0;
    *a4 = v6;
  }
  return 0LL;
}
