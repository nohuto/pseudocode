/*
 * XREFs of sub_180040AD0 @ 0x180040AD0
 * Callers:
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_180508AA0 @ 0x180508AA0 (sub_180508AA0.c)
 * Callees:
 *     sub_180012500 @ 0x180012500 (sub_180012500.c)
 *     sub_180013ED8 @ 0x180013ED8 (sub_180013ED8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180040AD0(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, __int64, __int64); // rsi
  int v7; // eax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v13; // [rsp+40h] [rbp+18h] BYREF

  if ( (a3 & 4) != 0
    || ((v5 = *(_QWORD *)(a1 + 48),
         v6 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v5 + 152LL),
         v6 != sub_180012500)
      ? (v7 = v6(*(_QWORD *)(a1 + 48), 0LL, (__int64)&v13))
      : (v7 = sub_180012500(v5, 0LL, (__int64)&v13)),
        v7 < 0) )
  {
    v8 = sub_180013ED8(a1 + 16, a2, 5u);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v11 = 200LL;
  }
  else
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 48) + 232LL))(
           *(_QWORD *)(a1 + 48),
           0LL,
           a2);
    v9 = v8;
    if ( v8 >= 0 )
      return 0LL;
    v11 = 206LL;
  }
  sub_1800E45D0(retaddr, v11, "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp", (unsigned int)v8);
  return v9;
}
