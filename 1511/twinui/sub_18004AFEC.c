/*
 * XREFs of sub_18004AFEC @ 0x18004AFEC
 * Callers:
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 * Callees:
 *     sub_1803C4F7C @ 0x1803C4F7C (sub_1803C4F7C.c)
 */

__int64 __fastcall sub_18004AFEC(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 != *a1 )
  {
    result = sub_1803C4F7C(a1);
    *a1 = a2;
  }
  return result;
}
