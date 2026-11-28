/*
 * XREFs of sub_1800980C0 @ 0x1800980C0
 * Callers:
 *     sub_18009C840 @ 0x18009C840 (sub_18009C840.c)
 *     sub_18009D0B0 @ 0x18009D0B0 (sub_18009D0B0.c)
 *     sub_180170020 @ 0x180170020 (sub_180170020.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800980C0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // esi
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  _DWORD *v9; // r9

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
  }
  else
  {
    if ( sub_180095C50(v5, &dword_1805EED60) )
    {
      *v8 = a1;
    }
    else if ( *v9 == 3 && !v9[1] && v9[2] == 192 && v9[3] == 1174405120 )
    {
      *v8 = a1;
    }
    else
    {
      if ( !sub_180095C50(v7, dword_1805EF050) )
        return (unsigned int)-2147467262;
      *v8 = a1 + 24;
    }
    a1 = *v8;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return v4;
}
