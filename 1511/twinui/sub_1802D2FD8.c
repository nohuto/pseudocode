/*
 * XREFs of sub_1802D2FD8 @ 0x1802D2FD8
 * Callers:
 *     sub_1802D3B90 @ 0x1802D3B90 (sub_1802D3B90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800B2DF4 @ 0x1800B2DF4 (sub_1800B2DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D3638 @ 0x1802D3638 (sub_1802D3638.c)
 */

__int64 __fastcall sub_1802D2FD8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( sub_180095C50(v4, dword_1805EFBF0) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_1800B2DF4(a1 + 8, v7, v6);
      if ( v8 >= 0 )
        goto LABEL_7;
      v8 = sub_1802D3638(a1 + 104);
    }
    if ( v8 < 0 )
      return (unsigned int)v8;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
