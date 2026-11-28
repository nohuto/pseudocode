/*
 * XREFs of sub_180116BDC @ 0x180116BDC
 * Callers:
 *     sub_180116AC0 @ 0x180116AC0 (sub_180116AC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116B20 @ 0x180116B20 (sub_180116B20.c)
 *     sub_180116C80 @ 0x180116C80 (sub_180116C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180116BDC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  _DWORD *v6; // rcx
  __int64 *v7; // r8
  int v8; // esi
  __int64 (__fastcall *v10)(__int64); // rdi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v6, &xmmword_18060C6D8) )
    {
      *v7 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180116C80(a1 + 8);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v8;
  }
  *v5 = a1;
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
  if ( v10 == sub_180116B20 )
    sub_180116B20(a1);
  else
    v10(a1);
  return 0LL;
}
