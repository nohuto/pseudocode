/*
 * XREFs of sub_1800AA8D4 @ 0x1800AA8D4
 * Callers:
 *     sub_180143418 @ 0x180143418 (sub_180143418.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AA8D4(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_180619A80;
  *(_QWORD *)(a1 + 16) = off_180619A58;
  *(_QWORD *)(a1 + 24) = off_180619A38;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  *(_QWORD *)a1 = off_1806067D8;
  *(_QWORD *)(a1 + 16) = off_180606E20;
  *(_QWORD *)(a1 + 24) = off_180607BC0;
  result = a1;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 0;
  return result;
}
