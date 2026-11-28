/*
 * XREFs of sub_180301848 @ 0x180301848
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     sub_1802FFED0 @ 0x1802FFED0 (sub_1802FFED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180301848(_QWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1[1] )
    return *(_QWORD *)(*(_QWORD *)*a1 + 8LL);
  return result;
}
