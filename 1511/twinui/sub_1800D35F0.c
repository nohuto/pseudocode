/*
 * XREFs of sub_1800D35F0 @ 0x1800D35F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801E72B4 @ 0x1801E72B4 (sub_1801E72B4.c)
 */

__int64 __fastcall sub_1800D35F0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a1 + 32) && a3 == *(_QWORD *)(a1 + 32) )
  {
    sub_180008184((__int64 *)(a1 + 48));
    sub_1801E72B4(a1 - 88);
  }
  return 0LL;
}
