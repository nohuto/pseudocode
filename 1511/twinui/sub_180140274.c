/*
 * XREFs of sub_180140274 @ 0x180140274
 * Callers:
 *     sub_1800D42A8 @ 0x1800D42A8 (sub_1800D42A8.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D4580 @ 0x1800D4580 (sub_1800D4580.c)
 *     sub_1801403B0 @ 0x1801403B0 (sub_1801403B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D8D5C @ 0x1803D8D5C (sub_1803D8D5C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180140274(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  volatile signed __int32 *v5; // rbx
  _QWORD *i; // rsi
  __int64 v7; // rdi
  unsigned int v8; // r15d
  __int64 (__fastcall *v9)(_QWORD, __int64, _QWORD); // rbp
  int v10; // eax
  int v11; // edi
  volatile signed __int32 *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = 0LL;
  sub_1800D4580(&v13, a2);
  v5 = v13;
  for ( i = (_QWORD *)*((_QWORD *)v13 + 2); i != *((_QWORD **)v5 + 3); ++i )
  {
    if ( *(_QWORD *)a1 )
      v7 = *(_QWORD *)a1 + 32LL;
    else
      v7 = 0LL;
    v8 = *(_DWORD *)(a1 + 8);
    v9 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*i + 24LL);
    if ( v9 == sub_1801403B0 )
      v10 = sub_1801403B0(*i, v7, v8);
    else
      v10 = v9(*i, v7, v8);
    v11 = v10;
    if ( v10 < 0 )
    {
      RoTransformError((unsigned int)v10, 0LL, 0LL);
      if ( v11 == -2147417848 || v11 == -2147023174 || v11 == -1996357631 )
        sub_1803D8D5C(a3, *i);
    }
  }
  sub_1800D44E8(&v13);
  return 0LL;
}
