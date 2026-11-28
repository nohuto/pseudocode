/*
 * XREFs of sub_18009BE70 @ 0x18009BE70
 * Callers:
 *     sub_18013CC90 @ 0x18013CC90 (sub_18013CC90.c)
 *     sub_180160EE0 @ 0x180160EE0 (sub_180160EE0.c)
 *     sub_180160EF0 @ 0x180160EF0 (sub_180160EF0.c)
 *     sub_180160F00 @ 0x180160F00 (sub_180160F00.c)
 *     sub_180160F10 @ 0x180160F10 (sub_180160F10.c)
 *     sub_180160F20 @ 0x180160F20 (sub_180160F20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BE00 @ 0x18009BE00 (sub_18009BE00.c)
 *     sub_180121310 @ 0x180121310 (sub_180121310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009BE70(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  __int64 *v8; // r8
  __int64 v9; // r11
  int v10; // esi
  _DWORD *v11; // r11
  __int64 (__fastcall *v13)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v13 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v13 == sub_18009BE00 )
      sub_18009BE00(a1);
    else
      v13(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v8 = a1;
LABEL_19:
      v10 = 0;
      goto LABEL_12;
    }
    v10 = sub_180121310(a1 + 8, v9);
    if ( v10 < 0 )
    {
      if ( *v11 == 56 && !v11[1] && v11[2] == 192 && v11[3] == 1174405120 )
      {
        *v8 = a1 + 88;
        goto LABEL_19;
      }
      if ( *v11 == 781175576 && v11[1] == 1101897966 && v11[2] == -76023666 && v11[3] == -1525926086 )
      {
        v10 = 0;
        *v8 = a1 + 96;
      }
      else
      {
        v10 = -2147467262;
      }
    }
    if ( v10 >= 0 )
LABEL_12:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)v10;
}
