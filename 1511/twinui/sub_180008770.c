/*
 * XREFs of sub_180008770 @ 0x180008770
 * Callers:
 *     sub_180035F68 @ 0x180035F68 (sub_180035F68.c)
 * Callees:
 *     sub_180035190 @ 0x180035190 (sub_180035190.c)
 *     sub_180035810 @ 0x180035810 (sub_180035810.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180008770(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(_QWORD, __int64, __int64); // rdi
  int v11; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  __int64 (__fastcall ***v20)(_QWORD, __int64, __int64); // [rsp+80h] [rbp+20h] BYREF
  __int64 v21; // [rsp+88h] [rbp+28h] BYREF

  v21 = a2;
  v4 = a1[71];
  v5 = (int)a1;
  v20 = 0LL;
  v15 = v4;
  v16 = a1[70];
  v17 = a1[69];
  v18 = a1[65];
  sub_1800905C0(&v20);
  v8 = sub_180035190(
         (unsigned int)&v20,
         v5 + 16,
         (unsigned int)&v18,
         (unsigned int)&v17,
         (__int64)&v16,
         (__int64)&v15,
         (__int64)&v21);
  v9 = v8;
  if ( v8 < 0 )
  {
    v13 = (unsigned int)v8;
    v14 = 162LL;
LABEL_9:
    sub_1800E45D0(retaddr, v14, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelementfactory.cpp", v13);
    goto LABEL_5;
  }
  v10 = **v20;
  if ( v10 == sub_180035810 )
    v11 = sub_180035810(v20, a3, a4);
  else
    v11 = v10(v20, a3, a4);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v14 = 163LL;
    goto LABEL_9;
  }
LABEL_5:
  sub_1800905C0(&v20);
  return v9;
}
