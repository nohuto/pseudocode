/*
 * XREFs of sub_180512330 @ 0x180512330
 * Callers:
 *     sub_1805120D0 @ 0x1805120D0 (sub_1805120D0.c)
 *     sub_18051216C @ 0x18051216C (sub_18051216C.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 *     sub_180512CF0 @ 0x180512CF0 (sub_180512CF0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18050BE90 @ 0x18050BE90 (sub_18050BE90.c)
 *     sub_180511D18 @ 0x180511D18 (sub_180511D18.c)
 *     sub_180512330 @ 0x180512330 (sub_180512330.c)
 *     sub_1805128D0 @ 0x1805128D0 (sub_1805128D0.c)
 */

void __fastcall sub_180512330(__int64 a1, char a2)
{
  _QWORD *v3; // rsi
  __int64 v4; // rax
  char v5; // di
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 )
  {
    v3 = (_QWORD *)(a1 + 64);
    if ( !*(_QWORD *)(a1 + 64) )
    {
      v4 = a1 - 16;
      v5 = 1;
      v10[0] = a1 - 16;
      if ( a1 != 16 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + 44), 1u);
        v4 = v10[0];
      }
      v13 = v4;
      if ( v4 )
        _InterlockedAdd((volatile signed __int32 *)(v4 + 44), 1u);
      sub_1800B27BC((volatile signed __int32 **)(a1 + 64));
      v8 = sub_180511D18(v7, v6, v3, &v13);
      if ( v8 >= 0 )
        v5 = 0;
      else
        sub_180145174((int)retaddr, 175, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v8);
      sub_1805128D0(&v13);
      if ( v5 )
        sub_180512330(a1, 0LL);
      sub_1805128D0(v10);
    }
  }
  else
  {
    sub_1800B27BC((volatile signed __int32 **)(a1 + 64));
    v12 = 0LL;
    v9 = sub_18050BE90((_QWORD *)(a1 - 8), &v12);
    if ( v9 >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12);
    else
      sub_180145174((int)retaddr, 187, (int)"shell\\twinui\\tabletmode\\lib\\appresizeview.cpp", v9);
    sub_1800CA7D0(&v12);
  }
}
