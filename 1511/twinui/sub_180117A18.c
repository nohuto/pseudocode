/*
 * XREFs of sub_180117A18 @ 0x180117A18
 * Callers:
 *     sub_18011799C @ 0x18011799C (sub_18011799C.c)
 *     sub_180117CC0 @ 0x180117CC0 (sub_180117CC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180116E40 @ 0x180116E40 (sub_180116E40.c)
 *     sub_180117AD4 @ 0x180117AD4 (sub_180117AD4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180117A18(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  __int64 *v5; // r8
  __int64 v6; // r9
  int v7; // esi
  __int64 *v8; // r8
  __int64 (__fastcall *v9)(__int64); // rdi
  __int64 (__fastcall *v11)(__int64); // rdi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) || sub_180095C50(v4, &stru_1805EED80) )
  {
    *v5 = a1;
    v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL);
    if ( v11 == sub_180116E40 )
      sub_180116E40(a1);
    else
      v11(a1);
    return 0LL;
  }
  else
  {
    v7 = sub_180117AD4(a1, v6);
    if ( v7 >= 0 )
    {
      v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v8 + 8LL);
      if ( v9 == sub_180116E40 )
        sub_180116E40(*v8);
      else
        v9(*v8);
    }
    return (unsigned int)v7;
  }
}
