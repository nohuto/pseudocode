/*
 * XREFs of sub_180047728 @ 0x180047728
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 * Callees:
 *     sub_1800285D4 @ 0x1800285D4 (sub_1800285D4.c)
 *     sub_1800285F8 @ 0x1800285F8 (sub_1800285F8.c)
 *     sub_1800477BC @ 0x1800477BC (sub_1800477BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180047728(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  _QWORD *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  void *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+50h] [rbp+20h] BYREF
  __int64 v13; // [rsp+58h] [rbp+28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  __int64 v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = a4;
  v14 = a3;
  v13 = a2;
  v12 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  sub_1800285D4((__int64 *)&a6);
  v7 = sub_1800477BC((unsigned int)&a6, (unsigned int)&v12, (unsigned int)&v13, (unsigned int)&v14, (__int64)&v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 263LL;
LABEL_6:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp", (unsigned int)v7);
    goto LABEL_3;
  }
  v7 = sub_1800285F8((__int64)a6, (__int64)&unk_18060C3E0, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v10 = 264LL;
    goto LABEL_6;
  }
LABEL_3:
  sub_1800285D4((__int64 *)&a6);
  return v8;
}
