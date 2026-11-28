/*
 * XREFs of sub_180107DC8 @ 0x180107DC8
 * Callers:
 *     sub_180107D90 @ 0x180107D90 (sub_180107D90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107DC8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // r11d
  int v11; // esi
  __int64 v12; // rdi
  _DWORD *v13; // rcx
  unsigned int v14; // r11d

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( sub_180095C50(a2, &dword_1805EED50) )
    {
      *v5 = a1;
    }
    else if ( sub_180095C50(v4, &stru_18060B0F0) )
    {
      *v5 = v8;
    }
    else
    {
      if ( !sub_180095C50(v7, &stru_1805EF450) )
      {
        v11 = v10;
        goto LABEL_6;
      }
      *v5 = v9 + 8;
    }
    v11 = 0;
LABEL_6:
    if ( v11 < 0 )
    {
      v12 = a1 + 64;
      if ( !sub_180095C50(v6, &stru_18060B2C8) && !sub_180095C50(v13, dword_18060AFC0) )
        return v14;
      *v5 = v12;
      v11 = 0;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
