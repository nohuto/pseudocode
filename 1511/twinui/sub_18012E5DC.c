/*
 * XREFs of sub_18012E5DC @ 0x18012E5DC
 * Callers:
 *     sub_18012E4F8 @ 0x18012E4F8 (sub_18012E4F8.c)
 *     sub_18012E5D0 @ 0x18012E5D0 (sub_18012E5D0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012E5DC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  int v8; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, &dword_1805EED50) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      if ( sub_180095C50(v6, dword_1806130B8) )
      {
        v8 = 0;
        *v7 = a1 + 16;
LABEL_5:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
        return (unsigned int)v8;
      }
      v8 = -2147467262;
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
    goto LABEL_5;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
