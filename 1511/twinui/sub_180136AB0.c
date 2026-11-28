/*
 * XREFs of sub_180136AB0 @ 0x180136AB0
 * Callers:
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_18010C2F0 @ 0x18010C2F0 (sub_18010C2F0.c)
 *     sub_1802A72A0 @ 0x1802A72A0 (sub_1802A72A0.c)
 *     sub_1802A7410 @ 0x1802A7410 (sub_1802A7410.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136B48 @ 0x180136B48 (sub_180136B48.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180136AB0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  sub_180008184(&v9);
  v4 = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, __int64 *, __int64))(*(_QWORD *)a1 + 24LL))(
         a1,
         &stru_1805EF200,
         &stru_1805EF200,
         &v9,
         -2LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 311;
LABEL_7:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp", v4);
    goto LABEL_4;
  }
  v4 = sub_180136B48(v9, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 312;
    goto LABEL_7;
  }
  v5 = 0;
LABEL_4:
  sub_180008184(&v9);
  return v5;
}
