/*
 * XREFs of sub_1801064BC @ 0x1801064BC
 * Callers:
 *     sub_1801064B0 @ 0x1801064B0 (sub_1801064B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801064BC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  _DWORD *v9; // rcx
  __int64 v10; // r10
  __int64 v11; // r10
  int v12; // esi
  __int64 v13; // rdi
  _DWORD *v14; // rcx
  __int64 v15; // rdi
  _DWORD *v16; // r9

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v7 = a1;
    }
    else if ( sub_180095C50(v6, &stru_18060B0F0) )
    {
      *v7 = v10;
    }
    else
    {
      if ( !sub_180095C50(v9, &stru_1805EF450) )
      {
        v12 = -2147467262;
        goto LABEL_6;
      }
      *v7 = v11 + 8;
    }
    v12 = 0;
LABEL_6:
    if ( v12 < 0 )
    {
      v13 = a1 + 80;
      if ( sub_180095C50(v8, dword_18060B080) )
      {
        *v7 = v13;
        v12 = 0;
      }
      else
      {
        v15 = v13 + 8;
        if ( sub_180095C50(v14, &stru_18060B020) )
        {
          *v7 = v15;
          v12 = 0;
        }
        else
        {
          v12 = sub_180096AA0(v15 + 8, v16, v7);
        }
        if ( v12 < 0 )
          return (unsigned int)v12;
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v12;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
