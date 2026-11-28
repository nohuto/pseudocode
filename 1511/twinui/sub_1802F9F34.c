/*
 * XREFs of sub_1802F9F34 @ 0x1802F9F34
 * Callers:
 *     sub_1802F9EAC @ 0x1802F9EAC (sub_1802F9EAC.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802F9F34(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi

  v3 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_1806727C8;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_180672800;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)a2;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(a1 + 64) = *(unsigned __int64 *)(a2 + 48);
  sub_180008134((__int64 *)(a1 + 72), a3);
  return a1;
}
