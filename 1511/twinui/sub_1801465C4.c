/*
 * XREFs of sub_1801465C4 @ 0x1801465C4
 * Callers:
 *     sub_1801470E8 @ 0x1801470E8 (sub_1801470E8.c)
 * Callees:
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 *     sub_1800CBDA0 @ 0x1800CBDA0 (sub_1800CBDA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1801465C4(__int64 a1, __int64 a2, __int64 *a3)
{
  volatile signed __int32 *v5; // rax
  volatile signed __int32 *v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(volatile signed __int32 *); // rdi

  v5 = (volatile signed __int32 *)operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1800CBDA0((__int64)v5);
    *((_QWORD *)v6 + 1) = off_1805F2770;
    *(_QWORD *)v6 = off_18061A760;
    *((_QWORD *)v6 + 2) = off_1805F2750;
    *((_QWORD *)v6 + 3) = off_1805F2730;
    *((_QWORD *)v6 + 4) = off_1805F2710;
    *((_QWORD *)v6 + 10) = 0LL;
    v7 = *a3;
    *a3 = 0LL;
    *((_QWORD *)v6 + 10) = v7;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, __int64, __int64, int))(**(_QWORD **)(a1 + 16)
                                                                                             + 24LL))(
           *(_QWORD *)(a1 + 16),
           v6,
           a1,
           a1,
           0x10000000);
    v9 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL);
    if ( v9 == sub_1800CBCF0 )
      sub_1800CBCF0(v6);
    else
      v9(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
