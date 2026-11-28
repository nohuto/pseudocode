/*
 * XREFs of sub_1803434C0 @ 0x1803434C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

__int64 __fastcall sub_1803434C0(__int64 a1, int a2)
{
  __int64 v2; // r8

  v2 = *(_QWORD *)(a1 + 568);
  *(_DWORD *)(a1 + 648) = a2;
  if ( v2 )
    sub_180548D64(&stru_18075D630, 0LL, v2);
  return 0LL;
}
