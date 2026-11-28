/*
 * XREFs of sub_180030690 @ 0x180030690
 * Callers:
 *     sub_18002DD00 @ 0x18002DD00 (sub_18002DD00.c)
 *     sub_18002E200 @ 0x18002E200 (sub_18002E200.c)
 *     sub_18002E680 @ 0x18002E680 (sub_18002E680.c)
 *     sub_1800305A4 @ 0x1800305A4 (sub_1800305A4.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180030690(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  unsigned int v3; // edi
  __int64 **v5; // r8
  __int64 v6; // rax

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( !(unsigned int)sub_180095C50(a2, &unk_1805F9A30) )
      return (unsigned int)-2147467262;
    *v5 = a1;
    v6 = *a1;
  }
  else
  {
    *a3 = a1;
    v6 = *a1;
  }
  (*(void (__fastcall **)(__int64 *))(v6 + 8))(a1);
  return v3;
}
