/*
 * XREFs of sub_18005FE40 @ 0x18005FE40
 * Callers:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180074EE0 @ 0x180074EE0 (sub_180074EE0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 *__fastcall sub_18005FE40(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *result; // rax
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 552);
  if ( v2 )
  {
    v10 = *(_QWORD *)(a1 + 552);
    sub_180007414(&v10);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 40LL))(v2, a2);
    return (__int64 *)sub_1800CE624(&v10);
  }
  sub_180074EE0(a1, a2);
  result = (__int64 *)(a1 + 560);
  if ( *(_QWORD *)(a1 + 560) )
  {
    v6 = 0LL;
    v10 = 0LL;
    if ( &v10 != result )
    {
      v6 = *result;
      *result = 0LL;
      v10 = v6;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v6 + 24LL))(
           v6,
           *(unsigned int *)(a1 + 92),
           a2);
    if ( v7 >= 0 )
    {
      v8 = *(_QWORD *)(a1 + 552);
      v10 = 0LL;
      v11 = v8;
      *(_QWORD *)(a1 + 552) = v6;
      sub_1800CE624(&v11);
    }
    else
    {
      sub_180145174(retaddr, 346LL, "shell\\twinui\\multitaskingview\\lib\\frameelement.cpp", (unsigned int)v7);
    }
    return (__int64 *)sub_1800CE624(&v10);
  }
  return result;
}
