/*
 * XREFs of sub_1800B5110 @ 0x1800B5110
 * Callers:
 *     sub_1800B6F6C @ 0x1800B6F6C (sub_1800B6F6C.c)
 *     sub_18015C720 @ 0x18015C720 (sub_18015C720.c)
 *     sub_18015C730 @ 0x18015C730 (sub_18015C730.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B5110(__int64 a1, _DWORD *a2, _QWORD *a3)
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
  if ( sub_180095C50(v4, &dword_1805EED60) )
    goto LABEL_12;
  if ( sub_180095C50(v6, &dword_1805F6828) )
  {
    *v7 = a1;
  }
  else
  {
    a1 += 24LL;
    if ( *v8 == 1753912115 && v8[1] == 1192576558 && v8[2] == -1151184490 && v8[3] == 421806946 )
    {
LABEL_12:
      *v7 = a1;
      v9 = 0;
      goto LABEL_13;
    }
    if ( *v8 != -1203480974 || v8[1] != 1314516581 || v8[2] != 1946021813 || v8[3] != -496931894 )
    {
      v9 = -2147467262;
      goto LABEL_7;
    }
    *v7 = a1 + 8;
  }
  v9 = 0;
LABEL_7:
  if ( v9 >= 0 )
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v9;
}
