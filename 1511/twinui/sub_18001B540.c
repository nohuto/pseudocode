/*
 * XREFs of sub_18001B540 @ 0x18001B540
 * Callers:
 *     sub_180015F2C @ 0x180015F2C (sub_180015F2C.c)
 * Callees:
 *     sub_180018650 @ 0x180018650 (sub_180018650.c)
 *     sub_18001B690 @ 0x18001B690 (sub_18001B690.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B540(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, __int64); // rsi
  int v8; // eax
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 16) + 24LL);
  if ( v4 == sub_180018650 )
    v5 = sub_180018650(*(_QWORD *)(a1 + 16));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 16), a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 64LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 24LL);
    if ( v7 == sub_18001B690 )
      v8 = sub_18001B690(*(_QWORD *)(a1 + 24), a2);
    else
      v8 = v7(*(_QWORD *)(a1 + 24), a2);
    v6 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v10 = 65LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v6);
  return v6;
}
