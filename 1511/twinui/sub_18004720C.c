/*
 * XREFs of sub_18004720C @ 0x18004720C
 * Callers:
 *     sub_180017580 @ 0x180017580 (sub_180017580.c)
 * Callees:
 *     sub_1800472E4 @ 0x1800472E4 (sub_1800472E4.c)
 *     sub_1800473CC @ 0x1800473CC (sub_1800473CC.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004720C(__int64 a1, char a2, __int64 a3, _QWORD *a4)
{
  int v5; // eax
  int v6; // esi
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF
  char v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  sub_1800473CC(&v16);
  v5 = sub_1800472E4(&v16, &v14, &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 44LL;
LABEL_11:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\tabletmode\\lib\\handoffcontext.cpp", v11);
    goto LABEL_6;
  }
  *a4 = 0LL;
  if ( (unsigned int)sub_180095C50(&iid, &iid) )
  {
    v10 = v16;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v6 = 0;
  }
  else if ( (unsigned int)sub_180095C50(v7, &unk_1805FE5C0) )
  {
    v8 = v16;
    v6 = 0;
    *a4 = v16;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  else
  {
    v6 = -2147467262;
  }
  if ( v6 < 0 )
  {
    v11 = (unsigned int)v6;
    v12 = 45LL;
    goto LABEL_11;
  }
LABEL_6:
  sub_1800473CC(&v16);
  return (unsigned int)v6;
}
