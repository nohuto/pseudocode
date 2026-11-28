/*
 * XREFs of sub_180047AFC @ 0x180047AFC
 * Callers:
 *     sub_1800D432C @ 0x1800D432C (sub_1800D432C.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180047AFC(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _QWORD *i; // r14
  __int64 v7; // rbp
  int v8; // eax
  int v9; // edi
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  v11 = 0LL;
  sub_1800D4580(&v11);
  v5 = v11;
  for ( i = *(_QWORD **)(v11 + 16); i != *(_QWORD **)(v5 + 24); ++i )
  {
    if ( *a1 )
      v7 = *a1 + 24LL;
    else
      v7 = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL))(*i, v7, a1[1]);
    v9 = v8;
    if ( v8 < 0 )
    {
      RoTransformError((unsigned int)v8, 0LL, 0LL);
      if ( v9 == -2147417848 || v9 == -2147023174 || v9 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  sub_1800D44E8(&v11);
  return 0LL;
}
