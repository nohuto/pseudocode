/*
 * XREFs of sub_18001BC70 @ 0x18001BC70
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001B050 @ 0x18001B050 (sub_18001B050.c)
 *     sub_18001B2F0 @ 0x18001B2F0 (sub_18001B2F0.c)
 *     sub_18001C4D4 @ 0x18001C4D4 (sub_18001C4D4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001BC70(__int64 a1, int a2, __int64 a3)
{
  _QWORD *(__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  bool v9; // cf
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64); // rbx
  __int64 v12; // rax
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  int v20; // [rsp+A8h] [rbp+38h] BYREF
  int v21; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+48h] BYREF

  v20 = a2;
  v5 = *(_QWORD *(__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 112LL);
  if ( v5 == sub_18001B050 )
    sub_18001B050(a3, &v22);
  else
    v5(a3, &v22);
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v6 = v22;
  sub_1800C57DC(&v16);
  v17 = -1LL;
  v18 = -1LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 112LL))(v6, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 185LL, "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h", (unsigned int)v7);
  }
  else
  {
    v9 = (unsigned __int8)sub_1801380D4(a1 + 32, a1 + 16) != 0;
    v10 = *(_QWORD *)a3;
    v21 = 2 - v9;
    v11 = *(__int64 (__fastcall **)(__int64))(v10 + 80);
    if ( v11 == sub_18001B2F0 )
      v12 = sub_18001B2F0(a3);
    else
      v12 = v11(a3);
    v14 = v12;
    v15 = v16;
    sub_18001C4D4(
      (unsigned int)&v20,
      (unsigned int)&v15,
      (unsigned int)&v14,
      (unsigned int)&v21,
      a1,
      a1 + 4,
      a1 + 8,
      a1 + 12);
    v8 = 0;
  }
  sub_1800C57DC(&v16);
  sub_180008184(&v22);
  return v8;
}
