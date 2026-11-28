/*
 * XREFs of sub_1803916D0 @ 0x1803916D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180392B88 @ 0x180392B88 (sub_180392B88.c)
 */

__int64 __fastcall sub_1803916D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = sub_1803919A4();
  if ( (int)result >= 0 )
    return sub_180392B88(*(_QWORD *)(a1 + 64), a2);
  return result;
}
