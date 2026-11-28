/*
 * XREFs of sub_180098430 @ 0x180098430
 * Callers:
 *     sub_18015DED0 @ 0x18015DED0 (sub_18015DED0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180098430(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  _DWORD *v9; // r9
  int v10; // eax

  v4 = 0;
  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    goto LABEL_8;
  }
  if ( sub_180095C50(v5, dword_1805EED70) || (a1 += 8LL, sub_180095C50(v7, &dword_1805EED60)) )
  {
    *v8 = a1;
LABEL_7:
    a1 = *v8;
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return v4;
  }
  if ( *v9 == 3 && !v9[1] && v9[2] == 192 && v9[3] == 1174405120 )
  {
    *v8 = a1;
    v10 = 0;
  }
  else
  {
    v10 = -2147467262;
  }
  v4 = v10;
  if ( v10 >= 0 )
    goto LABEL_7;
  return v4;
}
