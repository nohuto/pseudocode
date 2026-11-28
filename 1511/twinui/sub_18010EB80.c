/*
 * XREFs of sub_18010EB80 @ 0x18010EB80
 * Callers:
 *     sub_180170900 @ 0x180170900 (sub_180170900.c)
 *     sub_180170910 @ 0x180170910 (sub_180170910.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18010EB80(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 *v4; // r8
  _DWORD *v5; // r10
  int v6; // esi
  __int64 *v7; // r8
  _DWORD *v8; // r10
  __int64 v9; // rdi
  _DWORD *v10; // r10

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_180096AA0(a1, v5, v4);
    if ( v6 < 0 )
    {
      v9 = a1 + 24;
      if ( sub_180095C50(v8, &stru_18060B468) )
      {
        *v7 = v9;
      }
      else
      {
        if ( (*v10 != -623768588 || v10[1] != 1321963824 || v10[2] != -1194668356 || v10[3] != -1364206554)
          && (*v10 != 2074794102 || v10[1] != 1163997125 || v10[2] != -401088109 || v10[3] != -311123608) )
        {
          return (unsigned int)-2147467262;
        }
        *v7 = v9 + 8;
      }
      v6 = 0;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
