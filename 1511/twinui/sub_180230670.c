/*
 * XREFs of sub_180230670 @ 0x180230670
 * Callers:
 *     sub_1800EB2A0 @ 0x1800EB2A0 (sub_1800EB2A0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145648 @ 0x180145648 (sub_180145648.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802304B0 @ 0x1802304B0 (sub_1802304B0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180230670(__int64 a1, DWORD a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rdi
  size_t v9; // rax
  _WORD *v10; // rsi
  void *v11; // rcx
  size_t v12; // rax
  void *v13; // rax
  void *v14; // rdi
  int v15; // edx
  size_t v16; // rax
  void *v17; // rax
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v19; // [rsp+90h] [rbp+50h] BYREF
  _WORD *v20; // [rsp+98h] [rbp+58h] BYREF

  if ( !a3 )
  {
    v6 = -2147467261;
    sub_1800E45D0(
      (int)retaddr,
      867,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return (unsigned int)v6;
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( !v8 )
  {
    LODWORD(v19) = 260;
    v20 = 0LL;
    v12 = 520LL;
    if ( !is_mul_ok(0x104uLL, 2uLL) )
      v12 = -1LL;
    v13 = operator new(v12, (const struct std::nothrow_t *)&unk_1805F6980);
    sub_180145648((void **)&v20, v13);
    v14 = v20;
    if ( v20 )
    {
      v6 = sub_1802304B0(a2, 0LL, 0LL, v20, &v19);
      if ( v6 == -2147024774 )
      {
        v16 = 2LL * (unsigned int)v19;
        if ( !is_mul_ok((unsigned int)v19, 2uLL) )
          v16 = -1LL;
        v17 = operator new(v16, (const struct std::nothrow_t *)&unk_1805F6980);
        sub_180145648((void **)&v20, v17);
        v14 = v20;
        if ( !v20 )
        {
          v6 = -2147024882;
          v15 = 896;
          goto LABEL_26;
        }
        v6 = sub_1802304B0(a2, 0LL, 0LL, v20, &v19);
      }
      if ( v6 >= 0 )
      {
        v20 = 0LL;
        *a3 = v14;
        goto LABEL_28;
      }
      v15 = 900;
    }
    else
    {
      v6 = -2147024882;
      v15 = 889;
    }
LABEL_26:
    sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp", v6);
    v11 = v14;
    goto LABEL_12;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v8 + 48LL))(
             *(_QWORD *)(a1 + 64),
             a2,
             0LL,
             &v19);
  if ( (int)result < 0 )
    return result;
  v9 = 2LL * (unsigned int)v19;
  if ( !is_mul_ok((unsigned int)v19, 2uLL) )
    v9 = -1LL;
  v10 = operator new(v9, (const struct std::nothrow_t *)&unk_1805F6980);
  v20 = v10;
  if ( !v10 )
  {
    v6 = -2147024882;
    sub_1800E45D0(
      (int)retaddr,
      876,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024882);
LABEL_11:
    v11 = v10;
LABEL_12:
    operator delete[](v11);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _WORD *, __int64 *))(**(_QWORD **)(a1 + 64) + 48LL))(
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
