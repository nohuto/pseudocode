/*
 * XREFs of sub_1800B8064 @ 0x1800B8064
 * Callers:
 *     sub_1800B2620 @ 0x1800B2620 (sub_1800B2620.c)
 *     sub_1800D4118 @ 0x1800D4118 (sub_1800D4118.c)
 *     sub_1800D43B4 @ 0x1800D43B4 (sub_1800D43B4.c)
 *     sub_18012B518 @ 0x18012B518 (sub_18012B518.c)
 *     sub_180294144 @ 0x180294144 (sub_180294144.c)
 * Callees:
 *     sub_1800B2950 @ 0x1800B2950 (sub_1800B2950.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1800B8064(volatile signed __int32 **a1, unsigned __int64 *a2)
{
  volatile signed __int32 *v2; // rbx
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rdi
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  bool v10; // cf
  unsigned __int64 v11; // rax
  _DWORD *v12; // rax
  void *v13; // rdi
  unsigned __int64 v14; // rax
  void *v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // esi
  volatile signed __int32 *v19; // [rsp+60h] [rbp+18h]

  *a1 = 0LL;
  v2 = 0LL;
  v19 = 0LL;
  v5 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( !v5 )
    goto LABEL_22;
  v7 = qword_18075FC18;
  *((_DWORD *)v5 + 3) = 1;
  *(_QWORD *)v5 = off_1805F0C50;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  *((_QWORD *)v6 + 2) = 0LL;
  *((_QWORD *)v6 + 3) = 0LL;
  v2 = v6;
  *((_QWORD *)v6 + 4) = 0LL;
  *(_QWORD *)v6 = off_1805F0A78;
  v8 = *a2;
  v19 = v6;
  v9 = 8 * *a2;
  if ( !is_mul_ok(*a2, 8uLL) )
    v9 = -1LL;
  v10 = __CFADD__(v9, 8LL);
  v11 = v9 + 8;
  if ( v10 )
    v11 = -1LL;
  v12 = operator new(v11, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    *v12 = v8;
    v13 = v12 + 2;
    if ( (int)v8 - 1 >= 0 )
      memset(v13, 0, 8LL * (unsigned int)v8);
  }
  else
  {
    v13 = 0LL;
  }
  *((_QWORD *)v2 + 2) = v13;
  v14 = 8 * v8;
  if ( !is_mul_ok(v8, 8uLL) )
    v14 = -1LL;
  v15 = operator new(v14, (const struct std::nothrow_t *)&unk_1805F6980);
  v16 = *((_QWORD *)v2 + 2);
  *((_QWORD *)v2 + 4) = v15;
  if ( !v16 )
  {
LABEL_21:
    operator delete(*((void **)v2 + 4));
LABEL_22:
    v17 = -2147024882;
    goto LABEL_16;
  }
  if ( !v15 )
  {
    sub_1800B2950(v16);
    goto LABEL_21;
  }
  *((_QWORD *)v2 + 3) = v16;
  _InterlockedIncrement(v2 + 3);
  v2 = v19;
  v17 = 0;
  *a1 = v19;
LABEL_16:
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v19 + 24LL))(v19, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
  }
  return v17;
}
