/*
 * XREFs of sub_180107ACC @ 0x180107ACC
 * Callers:
 *     sub_180107AC0 @ 0x180107AC0 (sub_180107AC0.c)
 *     sub_1801389CC @ 0x1801389CC (sub_1801389CC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107ACC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // r11d
  int v11; // esi
  _DWORD *v12; // rcx
  __int64 v13; // r10
  _DWORD *v14; // rcx
  __int64 v15; // r10
  __int64 v16; // r10
  int v17; // r11d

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
    if ( v11 >= 0 )
      goto LABEL_13;
    if ( sub_180095C50(v6, dword_18060B308) )
    {
      *v5 = v13;
      v11 = 0;
      goto LABEL_13;
    }
    if ( sub_180095C50(v12, dword_18060B2F8) )
    {
      *v5 = v15;
    }
    else
    {
      if ( !sub_180095C50(v14, dword_18060B050) )
      {
        v11 = v17;
        goto LABEL_11;
      }
      *v5 = v16 + 8;
    }
    v11 = 0;
LABEL_11:
    if ( v11 < 0 )
      return (unsigned int)v11;
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v11;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
