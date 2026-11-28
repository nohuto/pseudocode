/*
 * XREFs of sub_18001B4A0 @ 0x18001B4A0
 * Callers:
 *     sub_1800D8AE0 @ 0x1800D8AE0 (sub_1800D8AE0.c)
 * Callees:
 *     sub_180018600 @ 0x180018600 (sub_180018600.c)
 *     sub_18001B5E0 @ 0x18001B5E0 (sub_18001B5E0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001B4A0(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64); // rsi
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(_QWORD, __int64); // rsi
  int v8; // eax
  __int64 v10; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 16) + 32LL);
  if ( v4 == sub_180018600 )
    v5 = sub_180018600(*(_QWORD *)(a1 + 16));
  else
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64))v4)(*(_QWORD *)(a1 + 16), a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = 72LL;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 32LL);
    if ( v7 == sub_18001B5E0 )
      v8 = sub_18001B5E0(*(_QWORD *)(a1 + 24), a2);
    else
      v8 = v7(*(_QWORD *)(a1 + 24), a2);
    v6 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v10 = 73LL;
  }
  sub_1800E45D0(retaddr, v10, "shell\\twinui\\tabletmode\\lib\\chromemanager.cpp", v6);
  return v6;
}
