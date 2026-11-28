/*
 * XREFs of sub_18005F160 @ 0x18005F160
 * Callers:
 *     sub_18005EDA4 @ 0x18005EDA4 (sub_18005EDA4.c)
 * Callees:
 *     sub_18002B690 @ 0x18002B690 (sub_18002B690.c)
 *     sub_18002D584 @ 0x18002D584 (sub_18002D584.c)
 *     sub_180037450 @ 0x180037450 (sub_180037450.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005F160(__int64 a1)
{
  double v1; // xmm0_8
  _QWORD ***v3; // rcx
  int v4; // eax
  __m128 (__fastcall *v5)(__int64); // rsi
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, int); // rdi
  __int64 v9; // rdx
  double v10; // xmm0_8
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v12 = 0LL;
  v3 = (_QWORD ***)(a1 + 248);
  if ( *v3 )
  {
    v4 = sub_18002D584(v3, &v12);
    if ( v4 < 0 )
    {
      sub_180145174(
        retaddr,
        162LL,
        "shell\\twinui\\multitaskingview\\lib\\scrollviewerhostelement.cpp",
        (unsigned int)v4);
      return sub_1800CA7D0(&v12);
    }
    v5 = *(__m128 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 240) + 48LL);
    if ( v5 == sub_180037450 )
      *(_QWORD *)&v1 = sub_180037450(*(_QWORD *)(a1 + 240)).m128_u64[0];
    else
      v5(*(_QWORD *)(a1 + 240));
    if ( v1 >= 0.0001 )
    {
      v10 = (*(double (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 240) + 48LL))(*(_QWORD *)(a1 + 240));
      v6 = v12;
      v7 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 24LL);
      v9 = fabs(v10 - 100.0) < 0.0001;
    }
    else
    {
      v6 = v12;
      v7 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v12 + 24LL);
      if ( v7 == sub_18002B690 )
      {
        sub_18002B690(v12, 2);
        return sub_1800CA7D0(&v12);
      }
      v9 = 2LL;
    }
    v7(v6, v9);
  }
  return sub_1800CA7D0(&v12);
}
