/*
 * XREFs of sub_1801322AC @ 0x1801322AC
 * Callers:
 *     sub_1801322A0 @ 0x1801322A0 (sub_1801322A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801322AC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r11
  _DWORD *v6; // rdx
  int v7; // esi
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    v7 = sub_180117F00(a1, v5, v4);
    if ( v7 < 0 )
      v7 = sub_180117E80(a1 + 16, v6, v8);
    if ( v7 < 0 )
    {
      if ( !sub_180095C50(v9, &stru_1805F0D00) )
        return (unsigned int)-2147467262;
      v7 = 0;
      *v8 = a1 + 64;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v7;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
