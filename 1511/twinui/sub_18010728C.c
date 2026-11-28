/*
 * XREFs of sub_18010728C @ 0x18010728C
 * Callers:
 *     sub_180107280 @ 0x180107280 (sub_180107280.c)
 *     sub_18013465C @ 0x18013465C (sub_18013465C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BE00 @ 0x18009BE00 (sub_18009BE00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010728C(__int64 a1, _DWORD *a2, __int64 *a3)
{
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  __int64 *v6; // r8
  _DWORD *v7; // rcx
  __int64 v8; // rbx
  _DWORD *v9; // rcx
  _DWORD *v10; // r9
  _DWORD *v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r10
  int v14; // r11d
  int v15; // esi
  int v16; // r11d
  __int64 (__fastcall *v18)(__int64); // rdi

  *a3 = 0LL;
  if ( (*a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120) && !sub_180095C50(a2, &stru_1805EED80) )
  {
    if ( sub_180095C50(v4, &xmmword_18060B090) || (a1 += 8LL, sub_180095C50(v5, &dword_1805EF1E0)) )
    {
      *v6 = a1;
      v15 = 0;
LABEL_14:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v6 + 8LL))(*v6);
      return (unsigned int)v15;
    }
    v8 = a1 + 8;
    if ( sub_180095C50(v7, &dword_1805EED50) )
    {
      *v6 = v8;
    }
    else if ( sub_180095C50(v9, &stru_18060B0F0) )
    {
      *v6 = v12;
    }
    else
    {
      if ( !sub_180095C50(v11, &stru_1805EF450) )
      {
        v15 = v14;
LABEL_9:
        if ( v15 < 0 )
        {
          if ( sub_180095C50(v10, &dword_18060B150) )
          {
            v15 = 0;
            *v6 = v8 + 80;
          }
          else
          {
            v15 = v16;
          }
          if ( v15 < 0 )
            return (unsigned int)v15;
        }
        goto LABEL_14;
      }
      *v6 = v13 + 8;
    }
    v15 = 0;
    goto LABEL_9;
  }
  *a3 = a1;
  v18 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v18 == sub_18009BE00 )
    sub_18009BE00(a1);
  else
    v18(a1);
  return 0LL;
}
