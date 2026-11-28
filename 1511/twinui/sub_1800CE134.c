/*
 * XREFs of sub_1800CE134 @ 0x1800CE134
 * Callers:
 *     sub_1800D5FD0 @ 0x1800D5FD0 (sub_1800D5FD0.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_1800CE3AC @ 0x1800CE3AC (sub_1800CE3AC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9680 @ 0x1800F9680 (sub_1800F9680.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE134(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, _DWORD *, _QWORD *); // rdi
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+48h] [rbp+10h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, _DWORD *, _QWORD *); // [rsp+50h] [rbp+18h] BYREF

  v14 = a2;
  v13 = a1;
  *a4 = 0LL;
  v15 = 0LL;
  sub_1800073CC((__int64 *)&v15);
  v5 = sub_1800CE3AC(&v15, &v13, &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 198LL;
LABEL_9:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp", v10);
    goto LABEL_5;
  }
  v7 = **v15;
  if ( (char *)v7 == (char *)sub_1800F9680 )
    v8 = sub_1800F9680(v15, &dword_1805F6F38, a4);
  else
    v8 = v7(v15, &dword_1805F6F38, a4);
  v6 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 199LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800073CC((__int64 *)&v15);
  return v6;
}
