/*
 * XREFs of sub_18004390C @ 0x18004390C
 * Callers:
 *     sub_180043884 @ 0x180043884 (sub_180043884.c)
 * Callees:
 *     sub_1800439D0 @ 0x1800439D0 (sub_1800439D0.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18004390C(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _QWORD *i; // rsi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(_QWORD, __int64, _QWORD); // rbp
  int v9; // eax
  int v10; // edi
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  sub_1800D4580(&v12);
  v5 = v12;
  for ( i = *(_QWORD **)(v12 + 16); i != *(_QWORD **)(v5 + 24); ++i )
  {
    if ( *a1 )
      v7 = *a1 + 32LL;
    else
      v7 = 0LL;
    v8 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL);
    if ( v8 == sub_1800439D0 )
      v9 = sub_1800439D0(*i, v7, a1[1]);
    else
      v9 = v8(*i, v7, a1[1]);
    v10 = v9;
    if ( v9 < 0 )
    {
      RoTransformError((unsigned int)v9, 0LL, 0LL);
      if ( v10 == -2147417848 || v10 == -2147023174 || v10 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  sub_1800D44E8(&v12);
  return 0LL;
}
