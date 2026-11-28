/*
 * XREFs of sub_180395AB0 @ 0x180395AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18057484C @ 0x18057484C (sub_18057484C.c)
 */

__int64 __fastcall sub_180395AB0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5, __int64 a6)
{
  int v10; // ebx
  volatile signed __int32 *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A070);
  v12[0] = 0LL;
  sub_18008C238(v12);
  v10 = sub_18057484C(a2, a3, a4, v12);
  if ( v10 >= 0 )
    v10 = sub_180396270(a1 - 8, v12[0], a5, a6);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AF40);
  sub_18008C238(v12);
  return (unsigned int)v10;
}
