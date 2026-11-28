/*
 * XREFs of sub_1803018F8 @ 0x1803018F8
 * Callers:
 *     sub_1802FF580 @ 0x1802FF580 (sub_1802FF580.c)
 *     sub_1802FFED0 @ 0x1802FFED0 (sub_1802FFED0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803018F8(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = a1[1];
  result = 0LL;
  if ( v1 )
    return *(_QWORD *)(*(_QWORD *)(*a1 + 8 * v1 - 8) + 8LL);
  return result;
}
