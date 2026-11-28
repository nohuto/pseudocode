/*
 * XREFs of sub_180097260 @ 0x180097260
 * Callers:
 *     sub_180007AD0 @ 0x180007AD0 (sub_180007AD0.c)
 *     sub_180130F90 @ 0x180130F90 (sub_180130F90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180097260(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  _DWORD *v3; // r9
  __int64 v6; // rax

  v3 = a2;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( !sub_180095C50(a2, &iid) )
      return 2147500034LL;
    *a3 = a1;
    v6 = *a1;
  }
  else
  {
    *a3 = a1;
    v6 = *a1;
  }
  (*(void (__fastcall **)(__int64 *, _DWORD *, __int64 **, _DWORD *))(v6 + 8))(a1, a2, a3, v3);
  return 0LL;
}
