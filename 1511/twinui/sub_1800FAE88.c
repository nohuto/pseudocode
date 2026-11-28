/*
 * XREFs of sub_1800FAE88 @ 0x1800FAE88
 * Callers:
 *     sub_180037E74 @ 0x180037E74 (sub_180037E74.c)
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 *     sub_1800BA508 @ 0x1800BA508 (sub_1800BA508.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FAAF0 @ 0x1800FAAF0 (sub_1800FAAF0.c)
 *     sub_1800FAD28 @ 0x1800FAD28 (sub_1800FAD28.c)
 *     sub_1800FB0A0 @ 0x1800FB0A0 (sub_1800FB0A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FAE88(_QWORD *a1, __int64 a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rdi
  int v6; // eax
  volatile signed __int32 *v7; // rbx
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(volatile signed __int32 *, __int64); // rdi
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(volatile signed __int32 *); // rsi
  int v14; // r9d
  int v15; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1 + 1;
  v4 = a1[1];
  if ( v4 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 56LL))(a1[1]);
    sub_1800CE624(v2);
  }
  v17 = 0LL;
  v6 = sub_1800FAD28(&v17, a1);
  v7 = v17;
  v8 = v6;
  if ( v6 < 0 )
  {
    v14 = v6;
    v15 = 60;
LABEL_18:
    sub_1800E45D0((int)retaddr, v15, (int)"Shell\\inc\\EventRegistrationHelpers.h", v14);
    goto LABEL_11;
  }
  v9 = *(__int64 (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v17 + 48LL);
  if ( (char *)v9 == (char *)sub_1800FB0A0 )
    v10 = sub_1800FB0A0(v17, a2);
  else
    v10 = v9(v17, a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v14 = v10;
    v15 = 61;
    goto LABEL_18;
  }
  if ( (volatile signed __int32 *)*v2 != v7 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    v11 = *v2;
    *v2 = (__int64)v7;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v8 = 0;
LABEL_11:
  if ( v7 )
  {
    v12 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL);
    if ( v12 == sub_1800FAAF0 )
      sub_1800FAAF0(v7);
    else
      v12(v7);
  }
  return v8;
}
