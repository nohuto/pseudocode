/*
 * XREFs of sub_18003CF78 @ 0x18003CF78
 * Callers:
 *     sub_18003CAA4 @ 0x18003CAA4 (sub_18003CAA4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800141E0 @ 0x1800141E0 (sub_1800141E0.c)
 *     sub_180014230 @ 0x180014230 (sub_180014230.c)
 *     sub_18003D05C @ 0x18003D05C (sub_18003D05C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003CF78(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 (__fastcall *v8)(__int64, __int64); // rbx
  int v9; // eax
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  void *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v17; // [rsp+40h] [rbp+20h] BYREF
  __int64 v18; // [rsp+50h] [rbp+30h] BYREF

  v18 = 0LL;
  sub_180008184(&v18);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 40LL);
  if ( v4 == sub_180014230 )
    v5 = sub_180014230(a1, &v18);
  else
    v5 = v4(a1, &v18);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 348LL;
LABEL_15:
    sub_1800E45D0(retaddr, v13, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v12);
    goto LABEL_11;
  }
  v7 = sub_18003D05C(v18, a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 349LL;
    goto LABEL_15;
  }
  v17 = 0LL;
  sub_180008184(&v17);
  v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL);
  if ( v8 == sub_1800141E0 )
    v9 = sub_1800141E0(a1, (__int64)&v17);
  else
    v9 = v8(a1, (__int64)&v17);
  v6 = v9;
  if ( v9 < 0 )
  {
    v14 = (unsigned int)v9;
    v15 = 352LL;
LABEL_19:
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v14);
    goto LABEL_10;
  }
  v10 = sub_18003D05C(v17, a2 + 120);
  v6 = v10;
  if ( v10 < 0 )
  {
    v14 = (unsigned int)v10;
    v15 = 353LL;
    goto LABEL_19;
  }
  v6 = 0;
LABEL_10:
  sub_180008184(&v17);
LABEL_11:
  sub_180008184(&v18);
  return v6;
}
