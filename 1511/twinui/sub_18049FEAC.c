/*
 * XREFs of sub_18049FEAC @ 0x18049FEAC
 * Callers:
 *     sub_1804A0210 @ 0x1804A0210 (sub_1804A0210.c)
 *     sub_1804A0650 @ 0x1804A0650 (sub_1804A0650.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18049FEAC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi
  _DWORD *v9; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1806B6550) )
    {
      *v6 = a1;
LABEL_4:
      v8 = 0;
      goto LABEL_10;
    }
    v8 = sub_180117F00(a1 + 8, v7, v6);
    if ( v8 < 0 )
    {
      if ( sub_180095C50(v9, dword_1806B6540) )
      {
        *v6 = a1 + 24;
        goto LABEL_4;
      }
      v8 = -2147467262;
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_10:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
