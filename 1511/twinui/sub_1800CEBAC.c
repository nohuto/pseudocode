/*
 * XREFs of sub_1800CEBAC @ 0x1800CEBAC
 * Callers:
 *     sub_1800CDDB0 @ 0x1800CDDB0 (sub_1800CDDB0.c)
 * Callees:
 *     sub_1800CEC48 @ 0x1800CEC48 (sub_1800CEC48.c)
 *     sub_1800CED30 @ 0x1800CED30 (sub_1800CED30.c)
 *     sub_1800CED80 @ 0x1800CED80 (sub_1800CED80.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CEBAC(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(_QWORD, void *, __int64); // rdi
  int v7; // eax
  __int64 v9; // r9
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64); // [rsp+38h] [rbp+10h] BYREF

  v12 = a1;
  v13 = 0LL;
  sub_1800CED30(&v13);
  v4 = sub_1800CEC48(&v13, &v12);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = (unsigned int)v4;
    v10 = 215LL;
LABEL_9:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp", v9);
    goto LABEL_5;
  }
  v6 = **v13;
  if ( (char *)v6 == (char *)sub_1800CED80 )
    v7 = sub_1800CED80(v13, &unk_1805F3670, a3);
  else
    v7 = v6(v13, &unk_1805F3670, a3);
  v5 = v7;
  if ( v7 < 0 )
  {
    v9 = (unsigned int)v7;
    v10 = 216LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800CED30(&v13);
  return v5;
}
