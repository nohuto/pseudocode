/*
 * XREFs of sub_180106A2C @ 0x180106A2C
 * Callers:
 *     sub_180106A20 @ 0x180106A20 (sub_180106A20.c)
 *     sub_180137A4C @ 0x180137A4C (sub_180137A4C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180106A2C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // r9
  int v10; // r11d
  int v11; // esi
  _DWORD *v12; // r10
  int v13; // r11d

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  if ( sub_180095C50(v4, &dword_1805EED50) )
  {
    *v7 = a1;
  }
  else if ( sub_180095C50(v6, &stru_18060B0F0) )
  {
    *v7 = v9;
  }
  else
  {
    if ( *v8 != 1834041537 || v8[1] != 298742838 || v8[2] != -1442827136 || v8[3] != -100048896 )
    {
      v11 = v10;
      goto LABEL_6;
    }
    *v7 = v9 + 8;
  }
  v11 = 0;
LABEL_6:
  if ( v11 >= 0 )
    goto LABEL_11;
  v11 = sub_180096AA0(a1 + 80, v8, v7);
  if ( v11 < 0 )
  {
    if ( sub_180095C50(v12, dword_18060AEF0) )
    {
      v11 = 0;
      *v7 = a1 + 104;
    }
    else
    {
      v11 = v13;
    }
  }
  if ( v11 >= 0 )
LABEL_11:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v11;
}
