/*
 * XREFs of sub_18003B900 @ 0x18003B900
 * Callers:
 *     sub_18003B900 @ 0x18003B900 (sub_18003B900.c)
 * Callees:
 *     sub_18003B900 @ 0x18003B900 (sub_18003B900.c)
 *     sub_18003BDD0 @ 0x18003BDD0 (sub_18003BDD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003B900(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, _QWORD *); // rsi
  int v4; // eax
  unsigned int v5; // ebx
  __int64 (__fastcall *v7)(_QWORD); // rsi
  int v8; // eax
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 32);
  if ( !v2 )
  {
    v3 = **(__int64 (__fastcall ***)(__int64, void *, _QWORD *))(a1 - 8);
    if ( (char *)v3 == (char *)sub_18003BDD0 )
      v4 = sub_18003BDD0(a1 - 8, &unk_1805EEBB0, a2);
    else
      v4 = v3(a1 - 8, &unk_1805EEBB0, a2);
    v5 = v4;
    if ( v4 >= 0 )
      return v5;
    v9 = 204LL;
LABEL_13:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v5);
    return v5;
  }
  v7 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 64LL);
  if ( v7 == sub_18003B900 )
    v8 = sub_18003B900(*(_QWORD *)(a1 + 32));
  else
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD *))v7)(*(_QWORD *)(a1 + 32), a2);
  v5 = v8;
  if ( v8 < 0 )
  {
    v9 = 202LL;
    goto LABEL_13;
  }
  return v5;
}
