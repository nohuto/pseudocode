/*
 * XREFs of sub_180108360 @ 0x180108360
 * Callers:
 *     sub_1800D0FE0 @ 0x1800D0FE0 (sub_1800D0FE0.c)
 *     sub_180162950 @ 0x180162950 (sub_180162950.c)
 *     sub_180162960 @ 0x180162960 (sub_180162960.c)
 *     sub_180162970 @ 0x180162970 (sub_180162970.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108360(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // rcx
  int v9; // esi
  __int64 v10; // rdi
  _DWORD *v11; // rcx
  int v12; // r10d

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &stru_18060B0F0) )
  {
    *v7 = a1;
  }
  else
  {
    if ( sub_180095C50(v6, &stru_1805EF450) )
    {
      v9 = 0;
      *v7 = a1 + 8;
    }
    else
    {
      v9 = -2147467262;
    }
    if ( v9 >= 0 )
      goto LABEL_12;
    v10 = a1 + 48;
    if ( sub_180095C50(v8, &xmmword_18060B1D8) )
    {
      *v7 = v10;
      v9 = 0;
      goto LABEL_12;
    }
    if ( !sub_180095C50(v11, &dword_1805EF460) )
    {
      v9 = v12;
      goto LABEL_9;
    }
    *v7 = v10 + 8;
  }
  v9 = 0;
LABEL_9:
  if ( v9 >= 0 )
LABEL_12:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  return (unsigned int)v9;
}
