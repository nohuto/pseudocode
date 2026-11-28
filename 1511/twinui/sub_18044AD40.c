/*
 * XREFs of sub_18044AD40 @ 0x18044AD40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

__int64 __fastcall sub_18044AD40(RTL_SRWLOCK *a1, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h]

  v4 = a2;
  if ( (qword_18075F640 & 8) != 0 )
  {
    sub_1800E4BC4(RegHandle, &stru_18065B400);
    a2 = v4;
  }
  return sub_1803D8D5C(a1 + 12, a2);
}
