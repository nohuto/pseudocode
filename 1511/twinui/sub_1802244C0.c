/*
 * XREFs of sub_1802244C0 @ 0x1802244C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802242C0 @ 0x1802242C0 (sub_1802242C0.c)
 *     sub_18022444C @ 0x18022444C (sub_18022444C.c)
 */

__int64 __fastcall sub_1802244C0(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 72))-- == 1 )
  {
    sub_1802242C0(a1);
    sub_18022444C(a1 + 112);
  }
  return 0LL;
}
