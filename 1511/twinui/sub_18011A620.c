/*
 * XREFs of sub_18011A620 @ 0x18011A620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18011A620(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  __int64 **v4; // r8
  __int64 v6; // rax

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( !sub_180095C50(a2, &stru_18060EFC0) )
      return 2147500034LL;
    *v4 = a1;
    v6 = *a1;
  }
  else
  {
    *a3 = a1;
    v6 = *a1;
  }
  (*(void (__fastcall **)(__int64 *))(v6 + 8))(a1);
  return 0LL;
}
