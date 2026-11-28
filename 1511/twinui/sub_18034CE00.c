/*
 * XREFs of sub_18034CE00 @ 0x18034CE00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 */

__int64 __fastcall sub_18034CE00(__int64 a1, int a2)
{
  if ( a2 == *(_DWORD *)(a1 + 32) )
  {
    *(_DWORD *)(a1 + 20) = 4;
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065A130);
    *(_DWORD *)(a1 + 32) = 0;
  }
  return 0LL;
}
