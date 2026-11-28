/*
 * XREFs of sub_180021D10 @ 0x180021D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180021D10(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 (__fastcall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int); // rdi

  v5 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, int, int, int))(*(_QWORD *)(a1 + 8) + 24LL);
  if ( v5 == sub_180022640 )
    return sub_180022640((int)a1 + 8, a2, 0, 0, 0, a3, a4, a5);
  else
    return v5(a1 + 8, a2, 0LL, 0LL, 0LL, a3, a4, a5);
}
