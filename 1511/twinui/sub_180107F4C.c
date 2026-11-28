/*
 * XREFs of sub_180107F4C @ 0x180107F4C
 * Callers:
 *     sub_180101EBC @ 0x180101EBC (sub_180101EBC.c)
 *     sub_180107F40 @ 0x180107F40 (sub_180107F40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180107F4C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // r9
  _DWORD *v7; // rcx
  __int64 v8; // r10
  __int64 v9; // r10
  int v10; // esi
  __int64 v11; // rdi
  _DWORD *v12; // rcx
  _DWORD *v13; // rcx
  _DWORD *v14; // r9
  __int64 v15; // r10
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  _DWORD *v18; // rcx
  _DWORD *v19; // rcx
  _DWORD *v20; // rcx
  __int64 v21; // r10
  _DWORD *v22; // rcx
  __int64 v23; // r10
  _DWORD *v24; // rcx
  _DWORD *v25; // r9
  __int64 v26; // r11
  __int64 v27; // r11
  _DWORD *v28; // r9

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
        v10 = -2147467262;
        goto LABEL_6;
      }
      *v5 = v9 + 8;
    }
    v10 = 0;
LABEL_6:
    if ( v10 >= 0 )
      goto LABEL_26;
    v11 = a1 + 80;
    if ( sub_180095C50(v6, dword_18060B2B8) )
    {
      *v5 = v11;
      goto LABEL_32;
    }
    if ( sub_180095C50(v12, dword_18060B2A8)
      || sub_180095C50(v13, dword_18060B298)
      || sub_180095C50(v16, dword_18060B288)
      || sub_180095C50(v17, dword_18060B278)
      || sub_180095C50(v18, dword_18060B268)
      || sub_180095C50(v19, dword_18060B258) )
    {
      *v5 = v15;
    }
    else
    {
      if ( !sub_180095C50(v20, dword_18060B248) )
      {
        v10 = -2147467262;
        goto LABEL_16;
      }
      *v5 = v21 + 8;
    }
    v10 = 0;
LABEL_16:
    if ( v10 >= 0 )
      goto LABEL_26;
    if ( sub_180095C50(v14, dword_18060B238) )
    {
LABEL_31:
      *v5 = v23;
LABEL_32:
      v10 = 0;
LABEL_25:
      if ( v10 < 0 )
        return (unsigned int)v10;
LABEL_26:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
      return (unsigned int)v10;
    }
    if ( sub_180095C50(v22, dword_18060B228) )
    {
      *v5 = v26;
    }
    else
    {
      if ( !sub_180095C50(v24, dword_18060B218) )
      {
        v10 = -2147467262;
        goto LABEL_21;
      }
      *v5 = v27 + 8;
    }
    v10 = 0;
LABEL_21:
    if ( v10 >= 0 )
      goto LABEL_26;
    if ( !sub_180095C50(v25, &dword_1805EED60) && (*v28 != 3 || v28[1] || v28[2] != 192 || v28[3] != 1174405120) )
    {
      v10 = -2147467262;
      goto LABEL_25;
    }
    goto LABEL_31;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
