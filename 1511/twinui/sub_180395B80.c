/*
 * XREFs of sub_180395B80 @ 0x180395B80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 */

__int64 __fastcall sub_180395B80(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  int v8; // ebx
  volatile signed __int32 *v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A070);
  v10[0] = 0LL;
  sub_18008C238(v10);
  v8 = sub_18057484C(a2, 0LL, 0LL, v10);
  if ( v8 >= 0 )
    v8 = sub_180396270(a1 - 8, v10[0], a3, a4);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF40);
  sub_18008C238(v10);
  return (unsigned int)v8;
}
