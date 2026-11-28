/*
 * XREFs of sub_1800D3F64 @ 0x1800D3F64
 * Callers:
 *     sub_1800D4224 @ 0x1800D4224 (sub_1800D4224.c)
 * Callees:
 *     sub_1800D4020 @ 0x1800D4020 (sub_1800D4020.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800D3F64(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbx
  _QWORD *i; // rsi
  unsigned int v7; // r14d
  __int64 (__fastcall *v8)(_QWORD, _QWORD, _QWORD); // rbp
  int v9; // eax
  int v10; // edi
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  sub_1800D4580(&v12);
  v5 = v12;
  for ( i = *(_QWORD **)(v12 + 16); i != *(_QWORD **)(v5 + 24); ++i )
  {
    v7 = *((_DWORD *)a1 + 2);
    v8 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL);
    if ( v8 == sub_1800D4020 )
      v9 = sub_1800D4020(*i, *a1, v7);
    else
      v9 = v8(*i, *a1, v7);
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
