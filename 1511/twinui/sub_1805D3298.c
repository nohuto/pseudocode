/*
 * XREFs of sub_1805D3298 @ 0x1805D3298
 * Callers:
 *     sub_1805D31DC @ 0x1805D31DC (sub_1805D31DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805D3298(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_1806A5800;
  *(_QWORD *)(a1 + 24) = off_1806A57E0;
  *(_QWORD *)(a1 + 40) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)a1 = off_1806A5AC0;
  *(_QWORD *)(a1 + 16) = &off_1806A5A40;
  *(_QWORD *)(a1 + 24) = off_1806A5A20;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_OWORD *)(a1 + 64) = xmmword_1805EE448;
  return result;
}
