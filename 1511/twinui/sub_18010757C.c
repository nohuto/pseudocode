/*
 * XREFs of sub_18010757C @ 0x18010757C
 * Callers:
 *     sub_180107570 @ 0x180107570 (sub_180107570.c)
 *     sub_18012F4DC @ 0x18012F4DC (sub_18012F4DC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010757C(__int64 a1, _DWORD *a2, _QWORD *a3)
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
  __int64 v13; // rdi
  _DWORD *v14; // rcx
  _DWORD *v15; // r9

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
    if ( v10 < 0 )
    {
      v11 = a1 + 80;
      if ( sub_180095C50(v6, &xmmword_18060B030) )
      {
        *v5 = v11;
        v10 = 0;
      }
      else
      {
        v13 = v11 + 8;
        if ( sub_180095C50(v12, dword_18060AF90) || (v13 += 8LL, sub_180095C50(v14, dword_18060AF80)) )
        {
          *v5 = v13;
          v10 = 0;
        }
        else
        {
          v10 = sub_180096AA0(v13 + 8, v15, v5);
        }
        if ( v10 < 0 )
          return (unsigned int)v10;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 8LL))(*v5);
    return (unsigned int)v10;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
