/*
 * XREFs of sub_18010A5A0 @ 0x18010A5A0
 * Callers:
 *     sub_180165B10 @ 0x180165B10 (sub_180165B10.c)
 *     sub_180165B20 @ 0x180165B20 (sub_180165B20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010A5A0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) || (a1 += 16LL, sub_180095C50(v6, &dword_18060B180)) )
  {
    *v7 = a1;
  }
  else
  {
    if ( *v8 != 2026419288 || v8[1] != 1328733530 || v8[2] != 1523878813 || v8[3] != 530492953 )
    {
      v9 = -2147467262;
      goto LABEL_6;
    }
    *v7 = a1 + 8;
  }
  v9 = 0;
LABEL_6:
  if ( v9 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v9;
}
