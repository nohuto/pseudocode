/*
 * XREFs of sub_1804700F0 @ 0x1804700F0
 * Callers:
 *     sub_1804704C8 @ 0x1804704C8 (sub_1804704C8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBCF0 @ 0x1800CBCF0 (sub_1800CBCF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CAA64 @ 0x1802CAA64 (sub_1802CAA64.c)
 *     sub_1802CAF20 @ 0x1802CAF20 (sub_1802CAF20.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804700F0(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  void *v5; // rax
  volatile signed __int32 *v6; // rsi
  __int64 *v7; // r14
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 272) )
  {
    v5 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = (__int64)v5;
    if ( v5 )
      v6 = (volatile signed __int32 *)sub_1802CAA64((__int64)v5);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v7 = (__int64 *)(a1 + 256);
      sub_180008184((__int64 *)(a1 + 256));
      v4 = sub_1802CAF20((__int64)v6, a2, a1 + 240, 100, ++*(_DWORD *)(a1 + 248), 1);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 272) + 32LL))(
               *(_QWORD *)(a1 + 272),
               &unk_1806CC078,
               0LL,
               0LL);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *, void *, _QWORD, int))(**(_QWORD **)(a1 + 272)
                                                                                                 + 24LL))(
                 *(_QWORD *)(a1 + 272),
                 v6,
                 &unk_1806CC078,
                 0LL,
                 268435712);
          if ( v4 >= 0 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
            v9 = *v7;
            *v7 = (__int64)v6;
            sub_180008184(&v9);
          }
        }
      }
      sub_1800CBCF0(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
