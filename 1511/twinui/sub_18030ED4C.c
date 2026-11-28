/*
 * XREFs of sub_18030ED4C @ 0x18030ED4C
 * Callers:
 *     sub_1803126D0 @ 0x1803126D0 (sub_1803126D0.c)
 *     sub_180319F24 @ 0x180319F24 (sub_180319F24.c)
 *     sub_180320860 @ 0x180320860 (sub_180320860.c)
 * Callees:
 *     sub_18057DB08 @ 0x18057DB08 (sub_18057DB08.c)
 */

__int64 __fastcall sub_18030ED4C(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_BYTE *)(a1 + 1358) )
  {
    *(_BYTE *)(a1 + 1358) = 0;
    return sub_18057DB08(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), 20006LL);
  }
  return result;
}
