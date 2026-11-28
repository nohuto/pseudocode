/*
 * XREFs of sub_180013F58 @ 0x180013F58
 * Callers:
 *     sub_180013DA0 @ 0x180013DA0 (sub_180013DA0.c)
 *     sub_180508AA0 @ 0x180508AA0 (sub_180508AA0.c)
 *     sub_180508E00 @ 0x180508E00 (sub_180508E00.c)
 *     sub_180509370 @ 0x180509370 (sub_180509370.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 * Callees:
 *     sub_180005014 @ 0x180005014 (sub_180005014.c)
 *     sub_180045B7C @ 0x180045B7C (sub_180045B7C.c)
 *     sub_180045CA0 @ 0x180045CA0 (sub_180045CA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180013F58(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r8
  int v7; // esi
  __int64 v8; // r8
  __int64 v9; // rdx
  _QWORD *v10; // rdx
  __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0LL;
  sub_180045CA0(&v12);
  v7 = sub_180045B7C(a2, a3, v6, &v12);
  if ( v7 >= 0 )
  {
    v9 = a1[11];
    v7 = 0;
    if ( v9 != a1[13] || (v7 = sub_180005014(a1 + 10, v9 + 1, v8), v7 >= 0) )
    {
      v10 = (_QWORD *)(a1[10] + 8 * a1[11]++);
      if ( v10 )
      {
        *v10 = v12;
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
  }
  sub_180045CA0(&v12);
  return (unsigned int)v7;
}
