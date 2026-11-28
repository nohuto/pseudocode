/*
 * XREFs of sub_1800F93EC @ 0x1800F93EC
 * Callers:
 *     sub_1800F93E0 @ 0x1800F93E0 (sub_1800F93E0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F93EC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  _DWORD *v5; // rcx
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  int v8; // esi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -1073563095 && a2[1] == 1078565223 && a2[2] == -1994262911 && a2[3] == -1480519353 )
    {
      *a3 = a1;
    }
    else
    {
      v3 = a1 + 8;
      if ( !sub_180095C50(a2, &xmmword_1805F6F08) && !sub_180095C50(v4, &stru_1805F6E08) )
      {
        v6 = v3 + 8;
        if ( sub_180095C50(v5, &dword_1805EED60) || sub_180095C50(v7, &dword_1805F6828) )
        {
          *a3 = v6;
          v8 = 0;
        }
        else
        {
          v8 = -2147467262;
        }
        if ( v8 < 0 )
          return (unsigned int)v8;
        goto LABEL_12;
      }
      *a3 = v3;
    }
    v8 = 0;
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v8;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return 0LL;
}
