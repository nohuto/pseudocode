/*
 * XREFs of sub_1800F9DB0 @ 0x1800F9DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F9DB0(__int64 *a1, _DWORD *a2, __int64 **a3)
{
  unsigned int v3; // edi
  _DWORD *v4; // r9
  __int64 v7; // rax

  v3 = 0;
  v4 = a2;
  *a3 = 0LL;
  if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    v7 = *a1;
LABEL_10:
    (*(void (__fastcall **)(__int64 *, _DWORD *, __int64 **, _DWORD *))(v7 + 8))(a1, a2, a3, v4);
    return v3;
  }
  if ( sub_180095C50(a2, &dword_1805F6F68) )
  {
    *a3 = a1;
    v7 = *a1;
    goto LABEL_10;
  }
  return (unsigned int)-2147467262;
}
