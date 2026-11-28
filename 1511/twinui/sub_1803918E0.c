/*
 * XREFs of sub_1803918E0 @ 0x1803918E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803919A4 @ 0x1803919A4 (sub_1803919A4.c)
 *     sub_180393224 @ 0x180393224 (sub_180393224.c)
 */

__int64 __fastcall sub_1803918E0(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax

  result = sub_1803919A4();
  if ( (int)result >= 0 )
    return sub_180393224(*(_QWORD *)(a1 + 64), a2, a3, a4);
  return result;
}
