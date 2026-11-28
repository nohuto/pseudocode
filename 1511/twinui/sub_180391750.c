/*
 * XREFs of sub_180391750 @ 0x180391750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180392C70 @ 0x180392C70 (sub_180392C70.c)
 */

__int64 __fastcall sub_180391750(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803919A4();
  if ( (int)result >= 0 )
    return sub_180392C70(*(_QWORD *)(a1 + 64), a2, a3, a4);
  return result;
}
