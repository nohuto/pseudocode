/*
 * XREFs of sub_1800F08C4 @ 0x1800F08C4
 * Callers:
 *     sub_1801457B0 @ 0x1801457B0 (sub_1801457B0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180096D90 @ 0x180096D90 (sub_180096D90.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18012D2A8 @ 0x18012D2A8 (sub_18012D2A8.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022A6E4 @ 0x18022A6E4 (sub_18022A6E4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800F08C4(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  int v5; // ebx
  _QWORD *v6; // rax
  __int64 (__fastcall *v7)(__int64); // rbx
  __int64 (__fastcall *v8)(__int64); // rbx
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v10 = -2LL;
  sub_18012D2A8(a2);
  if ( a2 )
    return (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 380), 1, 0);
  result = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 380), 0, 1);
  if ( (_DWORD)result == 1 )
  {
    v12 = a1;
    sub_180007414(&v12);
    v11 = a1;
    sub_180007414(&v11);
    v5 = *(_DWORD *)(a1 + 176);
    v6 = (_QWORD *)sub_18022A6E4(v9, &v11);
    sub_1800F16B0(3, 2, v5, 0, *v6, APTTYPE_STA);
    sub_18013290C(v9);
    v11 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v7 == sub_180096D90 )
      sub_180096D90(a1);
    else
      v7(a1);
    v12 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL);
    if ( v8 == sub_180096D90 )
      return sub_180096D90(a1);
    else
      return v8(a1);
  }
  return result;
}
