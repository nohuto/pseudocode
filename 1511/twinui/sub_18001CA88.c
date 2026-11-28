/*
 * XREFs of sub_18001CA88 @ 0x18001CA88
 * Callers:
 *     sub_18001D0FC @ 0x18001D0FC (sub_18001D0FC.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18001C9A4 @ 0x18001C9A4 (sub_18001C9A4.c)
 *     sub_18001CA30 @ 0x18001CA30 (sub_18001CA30.c)
 *     sub_18001CCB0 @ 0x18001CCB0 (sub_18001CCB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001CA88(__int64 *a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64); // rdi
  int v8; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  sub_18001CA30((__int64)a1);
  v13 = 0LL;
  sub_1800073CC(&v13);
  v4 = sub_18001C9A4(&v13, a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 60LL;
LABEL_12:
    sub_1800E45D0(retaddr, v11, "Shell\\inc\\EventRegistrationHelpers.h", v10);
    goto LABEL_8;
  }
  v6 = v13;
  v7 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 40LL);
  if ( v7 == sub_18001CCB0 )
    v8 = sub_18001CCB0(v13, a2);
  else
    v8 = v7(v13, a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 61LL;
    goto LABEL_12;
  }
  if ( a1[1] != v6 )
  {
    v14 = v6;
    sub_180007414(&v14);
    v14 = a1[1];
    a1[1] = v6;
    sub_1800073CC(&v14);
  }
  v5 = 0;
LABEL_8:
  sub_1800073CC(&v13);
  return v5;
}
