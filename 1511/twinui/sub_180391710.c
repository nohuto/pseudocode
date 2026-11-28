/*
 * XREFs of sub_180391710 @ 0x180391710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180392BFC @ 0x180392BFC (sub_180392BFC.c)
 */

__int64 __fastcall sub_180391710(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803919A4();
  if ( (int)result >= 0 )
    return sub_180392BFC(*(_QWORD *)(a1 + 64), a2);
  return result;
}
