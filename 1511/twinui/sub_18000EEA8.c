/*
 * XREFs of sub_18000EEA8 @ 0x18000EEA8
 * Callers:
 *     sub_18000CEB0 @ 0x18000CEB0 (sub_18000CEB0.c)
 * Callees:
 *     sub_18000B8D0 @ 0x18000B8D0 (sub_18000B8D0.c)
 *     sub_18000EF90 @ 0x18000EF90 (sub_18000EF90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000EEA8(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 *i; // rsi
  int v7; // eax
  int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // rbx

  v5 = 0LL;
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a2 + 12));
    v5 = a2;
  }
  for ( i = *(__int64 **)(v5 + 16); i != *(__int64 **)(v5 + 24); ++i )
  {
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*i + 24LL);
    if ( v9 == sub_18000B8D0 )
    {
      v7 = sub_18000B8D0(*i, *a1, a1[1]);
    }
    else if ( v9 == sub_18000EF90 )
    {
      v7 = sub_18000EF90(*i, *a1, a1[1]);
    }
    else
    {
      v7 = v9(*i, *a1, a1[1]);
    }
    v8 = v7;
    if ( v7 < 0 )
    {
      RoTransformError((unsigned int)v7, 0LL, 0LL);
      if ( v8 == -2147417848 || v8 == -2147023174 || v8 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 12), 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 24LL))(v5, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return 0LL;
}
