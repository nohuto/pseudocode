/*
 * XREFs of sub_180422A78 @ 0x180422A78
 * Callers:
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 *     sub_180424A20 @ 0x180424A20 (sub_180424A20.c)
 *     sub_18042B5FC @ 0x18042B5FC (sub_18042B5FC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180423D50 @ 0x180423D50 (sub_180423D50.c)
 */

__int64 __fastcall sub_180422A78(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rdx
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  _DWORD *v9; // r10
  int v10; // esi
  __int64 v11; // rcx

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v4, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, v6) )
    {
      *v8 = a1;
      v10 = 0;
    }
    else
    {
      v10 = sub_180096AA0(a1 + 8, v9, v8);
      if ( v10 < 0 )
        v10 = sub_180423D50(v11 + 24);
      if ( v10 < 0 )
        return (unsigned int)v10;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v10;
  }
  *v5 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
