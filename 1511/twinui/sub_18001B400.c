/*
 * XREFs of sub_18001B400 @ 0x18001B400
 * Callers:
 *     sub_18001563C @ 0x18001563C (sub_18001563C.c)
 * Callees:
 *     sub_18001B660 @ 0x18001B660 (sub_18001B660.c)
 *     sub_1800D54C0 @ 0x1800D54C0 (sub_1800D54C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B400(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 (__fastcall *v4)(_QWORD); // rsi
  int v5; // eax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(_QWORD, __int64); // rsi
  int v9; // eax
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  v4 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 40LL);
  if ( v4 == sub_1800D54C0 )
    v5 = sub_1800D54C0(*(_QWORD *)(a1 + 16));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 16), a2);
  v7 = v5;
  if ( v5 < 0 )
  {
    v11 = 80LL;
  }
  else
  {
    v8 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 40LL);
    LOBYTE(v6) = v2;
    if ( v8 == sub_18001B660 )
      v9 = sub_18001B660(*(_QWORD *)(a1 + 24), v6);
    else
      v9 = v8(*(_QWORD *)(a1 + 24), v6);
    v7 = v9;
    if ( v9 >= 0 )
      return 0LL;
    v11 = 81LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v7);
  return v7;
}
