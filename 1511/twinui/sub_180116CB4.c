/*
 * XREFs of sub_180116CB4 @ 0x180116CB4
 * Callers:
 *     sub_18008C790 @ 0x18008C790 (sub_18008C790.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180116D4C @ 0x180116D4C (sub_180116D4C.c)
 *     sub_180116DF0 @ 0x180116DF0 (sub_180116DF0.c)
 *     sub_180116F00 @ 0x180116F00 (sub_180116F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116CB4(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, __int128 *, _QWORD *); // rdi
  int v6; // eax
  int v8; // r9d
  int v9; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 (__fastcall ***v11)(_QWORD, __int128 *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v11 = 0LL;
  sub_180116DF0(&v11);
  v3 = sub_180116D4C(&v11);
  v4 = v3;
  if ( v3 < 0 )
  {
    v8 = v3;
    v9 = 188;
LABEL_9:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\multitaskingview\\lib\\iconloader.cpp", v8);
    goto LABEL_5;
  }
  v5 = **v11;
  if ( (char *)v5 == (char *)sub_180116F00 )
    v6 = sub_180116F00(v11, &xmmword_18060C6E8, a2);
  else
    v6 = v5(v11, &xmmword_18060C6E8, a2);
  v4 = v6;
  if ( v6 < 0 )
  {
    v8 = v6;
    v9 = 189;
    goto LABEL_9;
  }
LABEL_5:
  sub_180116DF0(&v11);
  return v4;
}
