/*
 * XREFs of sub_1802300FC @ 0x1802300FC
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802302E4 @ 0x1802302E4 (sub_1802302E4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802300FC(__int64 a1, DWORD a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rdi
  size_t v9; // rax
  void *v10; // rsi
  void *v11; // rcx
  size_t v12; // rax
  void *v13; // rax
  void *v14; // rdi
  int v15; // r9d
  int v16; // edx
  int v17; // eax
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v19; // [rsp+70h] [rbp+18h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v6 = -2147467261;
    sub_1800E45D0(
      (int)retaddr,
      787,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return (unsigned int)v6;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 )
  {
    v19 = 4096;
    v20 = 0LL;
    v12 = 0x2000LL;
    if ( !is_mul_ok(0x1000uLL, 2uLL) )
      v12 = -1LL;
    v13 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
    sub_180145648(&v20, v13);
    v14 = v20;
    if ( v20 )
    {
      v17 = sub_1802302E4(a2);
      v6 = v17;
      if ( v17 >= 0 )
      {
        v20 = 0LL;
        *a3 = v14;
        goto LABEL_22;
      }
      v15 = v17;
      v16 = 811;
    }
    else
    {
      v6 = -2147024882;
      v15 = -2147024882;
      v16 = 808;
    }
    sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v15);
    v11 = v14;
    goto LABEL_12;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, __int64))(*(_QWORD *)v8 + 32LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             0LL,
             &v19,
             -2LL);
  if ( (int)result < 0 )
    return result;
  v9 = 2LL * v19;
  if ( !is_mul_ok(v19, 2uLL) )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v10;
  if ( !v10 )
  {
    v6 = -2147024882;
    sub_1800E45D0(
      (int)retaddr,
      796,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
LABEL_11:
    v11 = v10;
LABEL_12:
    operator delete[](v11);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned int *))(**(_QWORD **)(a1 + 64) + 32LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         v10,
         &v19);
  if ( v6 < 0 )
    goto LABEL_11;
  v20 = 0LL;
  *a3 = v10;
LABEL_22:
  operator delete[](0LL);
  return 0LL;
}
