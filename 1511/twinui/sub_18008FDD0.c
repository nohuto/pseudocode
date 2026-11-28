/*
 * XREFs of sub_18008FDD0 @ 0x18008FDD0
 * Callers:
 *     sub_18008E9F0 @ 0x18008E9F0 (sub_18008E9F0.c)
 * Callees:
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180088340 @ 0x180088340 (sub_180088340.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008FDD0(_QWORD *a1, volatile signed __int32 *a2)
{
  __int64 v2; // rbx
  int v5; // esi
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  __int64 (__fastcall *(__fastcall *v7)(__int64, __int64))(__int64, __int64); // rdi
  int v8; // eax
  volatile signed __int32 *v9; // rdi
  __int64 v11; // r9
  __int64 v12; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]
  volatile signed __int32 *v14; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)a2;
  v14 = 0LL;
  if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))v2 == sub_180096730 )
  {
    v14 = 0LL;
    if ( (unsigned int)sub_180095C50(&unk_1805EE468, &iid) )
    {
      v14 = a2;
      (*(void (__fastcall **)(volatile signed __int32 *))(v2 + 8))(a2);
      v5 = 0;
    }
    else
    {
      v5 = sub_18011F550(a2 + 50, &unk_1805EE468, &v14);
      if ( v5 >= 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(volatile signed __int32 *, void *, volatile signed __int32 **))v2)(
           a2,
           &unk_1805EE468,
           &v14);
  }
  if ( v5 < 0 )
  {
    v11 = (unsigned int)v5;
    v12 = 244LL;
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL);
    if ( v6 == sub_1800884C0 )
      *((_QWORD *)v14 + 8) = a1[105];
    else
      v6((__int64)v14, a1 + 105);
    v7 = *(__int64 (__fastcall *(__fastcall **)(__int64, __int64))(__int64, __int64))(*(_QWORD *)v14 + 40LL);
    if ( v7 == sub_180088340 )
      sub_180088340((__int64)v14, a1[108]);
    else
      v7((__int64)v14, a1[108]);
    v8 = sub_180073650(a1, a2);
    v5 = v8;
    if ( v8 >= 0 )
      goto LABEL_11;
    v11 = (unsigned int)v8;
    v12 = 251LL;
  }
  sub_1800E45D0(retaddr, v12, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", v11);
LABEL_11:
  v9 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v5;
}
