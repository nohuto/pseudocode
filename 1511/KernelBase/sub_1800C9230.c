/*
 * XREFs of sub_1800C9230 @ 0x1800C9230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall sub_1800C9230(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a1 - *a2;
  if ( *a1 == *a2 )
    v2 = a1[1] - a2[1];
  return v2 == 0;
}
