/*
 * XREFs of sub_1802308C4 @ 0x1802308C4
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180230B00 @ 0x180230B00 (sub_180230B00.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802308C4(__int64 a1, DWORD a2, _QWORD *a3)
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
  int v15; // edx
  size_t v16; // rax
  void *v17; // rax
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+38h]
  unsigned int v19; // [rsp+80h] [rbp+50h] BYREF
  void *v20; // [rsp+88h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v6 = -2147467261;
    sub_1800E45D0(
      (int)retaddr,
      821,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return (unsigned int)v6;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 )
  {
    v19 = 260;
    v20 = 0LL;
    v12 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v12 = -1LL;
    v13 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
    sub_180145648(&v20, v13);
    v14 = v20;
    if ( v20 )
    {
      v6 = sub_180230B00(a2);
      if ( v6 == -2147024774 )
      {
        v16 = 2LL * v19;
        if ( !is_mul_ok(v19, 2uLL) )
          v16 = -1LL;
        v17 = operator new(v16, (const struct std::nothrow_t *)&unk_1805F6980);
        sub_180145648(&v20, v17);
        v14 = v20;
        if ( !v20 )
        {
          v6 = -2147024882;
          v15 = 851;
          goto LABEL_26;
        }
        v6 = sub_180230B00(a2);
      }
      if ( v6 >= 0 )
      {
        v20 = 0LL;
        *a3 = v14;
        goto LABEL_28;
      }
      v15 = 857;
    }
    else
    {
      v6 = -2147024882;
      v15 = 843;
    }
LABEL_26:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v6);
    v11 = v14;
    goto LABEL_12;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned int *, __int64))(*(_QWORD *)v8 + 40LL))(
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
      830,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
LABEL_11:
    v11 = v10;
LABEL_12:
    operator delete[](v11);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, unsigned int *))(**(_QWORD **)(a1 + 64) + 40LL))(
         *(_QWORD *)(a1 + 64),
         a2,
         v10,
         &v19);
  if ( v6 < 0 )
    goto LABEL_11;
  v20 = 0LL;
  *a3 = v10;
LABEL_28:
  operator delete[](0LL);
  return 0LL;
}
