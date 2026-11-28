/*
 * XREFs of sub_1803109E0 @ 0x1803109E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1803199B4 @ 0x1803199B4 (sub_1803199B4.c)
 */

__int64 __fastcall sub_1803109E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 == 8 )
    return sub_180319A30(a1 - 8);
  if ( a2 == 7 )
  {
    sub_1801EBE40((_QWORD *)(a1 + 1248));
    return sub_1803199B4(a1 - 8, 31LL);
  }
  return result;
}
