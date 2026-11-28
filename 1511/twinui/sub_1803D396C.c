/*
 * XREFs of sub_1803D396C @ 0x1803D396C
 * Callers:
 *     sub_1803D8AD0 @ 0x1803D8AD0 (sub_1803D8AD0.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D396C(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  volatile signed __int32 *v4; // rbx
  _QWORD *i; // rsi
  __int64 v6; // r14
  int v7; // eax
  int v8; // edi
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v12; // [rsp+68h] [rbp+20h] BYREF

  v10[1] = -2LL;
  v12 = 0LL;
  sub_1800D4580(&v12, a2);
  v4 = v12;
  for ( i = (_QWORD *)*((_QWORD *)v12 + 2); i != *((_QWORD **)v4 + 3); ++i )
  {
    v10[0] = *i;
    v6 = *(_QWORD *)(a1 + 128);
    if ( !v6 )
      __fastfail(7u);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)v6 + 16LL))(*(_QWORD *)(a1 + 128), v10);
    v8 = v7;
    if ( v7 < 0 )
    {
      RoTransformError((unsigned int)v7, 0LL, 0LL);
      if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  sub_1800D44E8(&v12);
  return 0LL;
}
