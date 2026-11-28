/*
 * XREFs of inflate_blocks_new @ 0x18014FDF4
 * Callers:
 *     inflateInit2_ @ 0x18014D6E4 (inflateInit2_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     inflate_blocks_reset @ 0x18014FEE8 (inflate_blocks_reset.c)
 */

__int64 __fastcall inflate_blocks_new(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx

  v4 = a3;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 48))(*(_QWORD *)(a1 + 64), 1LL, 112LL);
  if ( !v6 )
    return 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1 + 48))(*(_QWORD *)(a1 + 64), 8LL, 1440LL);
  *(_QWORD *)(v6 + 56) = v8;
  if ( !v8 )
  {
LABEL_4:
    (*(void (__fastcall **)(_QWORD, __int64))(a1 + 56))(*(_QWORD *)(a1 + 64), v6);
    return 0LL;
  }
  if ( 0xFFFFFFFF / (unsigned int)v4 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 48))(*(_QWORD *)(a1 + 64), 1LL, (unsigned int)v4);
  else
    v9 = 0LL;
  *(_QWORD *)(v6 + 64) = v9;
  if ( !v9 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 56))(*(_QWORD *)(a1 + 64), *(_QWORD *)(v6 + 56));
    goto LABEL_4;
  }
  *(_DWORD *)v6 = 0;
  *(_QWORD *)(v6 + 72) = v9 + v4;
  *(_QWORD *)(v6 + 96) = a2;
  inflate_blocks_reset(v6, a1, 0LL);
  return v6;
}
