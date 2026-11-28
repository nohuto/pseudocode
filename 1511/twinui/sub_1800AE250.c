/*
 * XREFs of sub_1800AE250 @ 0x1800AE250
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009800 @ 0x180009800 (sub_180009800.c)
 *     sub_18000C8A0 @ 0x18000C8A0 (sub_18000C8A0.c)
 *     sub_1800AB860 @ 0x1800AB860 (sub_1800AB860.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AE250(__int64 a1, __int64 a2)
{
  char (__fastcall *v4)(__int64); // rsi
  char v5; // al
  int v7; // eax
  unsigned int v8; // ebx
  float *v9; // rbx
  __int64 (__fastcall *v10)(float *); // rdi
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(char (__fastcall **)(__int64))(**(_QWORD **)(a1 + 200) + 104LL);
  if ( v4 == sub_1800AB860 )
    v5 = sub_1800AB860(*(_QWORD *)(a1 + 200));
  else
    v5 = v4(*(_QWORD *)(a1 + 200));
  if ( !v5 )
    return 0LL;
  v7 = sub_180009800(a1 + 32, (__int64)&v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 325LL;
  }
  else
  {
    if ( a2 != v15 )
      return 0LL;
    v9 = *(float **)(a1 + 64);
    v10 = *(__int64 (__fastcall **)(float *))(*(_QWORD *)v9 + 136LL);
    v11 = v10 == sub_18000C8A0 ? sub_18000C8A0(v9) : v10(v9);
    v8 = v11;
    if ( v11 >= 0 )
      return 0LL;
    v12 = (unsigned int)v11;
    v13 = 328LL;
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp", v12);
  return v8;
}
