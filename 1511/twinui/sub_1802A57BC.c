/*
 * XREFs of sub_1802A57BC @ 0x1802A57BC
 * Callers:
 *     sub_1802A54FC @ 0x1802A54FC (sub_1802A54FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A57BC(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18066BBD0;
  *(_QWORD *)(a1 + 8) = off_18066BBA0;
  *(_QWORD *)(a1 + 16) = off_18066BB80;
  *(_QWORD *)(a1 + 32) = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = &off_18066BC38;
  *(_QWORD *)(a1 + 8) = off_18066BC08;
  *(_QWORD *)(a1 + 16) = off_18066BB80;
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  return result;
}
