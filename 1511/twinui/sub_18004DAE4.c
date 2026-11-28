/*
 * XREFs of sub_18004DAE4 @ 0x18004DAE4
 * Callers:
 *     sub_18004CEF0 @ 0x18004CEF0 (sub_18004CEF0.c)
 *     sub_18004D310 @ 0x18004D310 (sub_18004D310.c)
 *     sub_18025301C @ 0x18025301C (sub_18025301C.c)
 *     sub_1802B0C04 @ 0x1802B0C04 (sub_1802B0C04.c)
 *     sub_18035C82C @ 0x18035C82C (sub_18035C82C.c)
 *     sub_18038D33C @ 0x18038D33C (sub_18038D33C.c)
 *     sub_1804BF0B8 @ 0x1804BF0B8 (sub_1804BF0B8.c)
 *     sub_180547690 @ 0x180547690 (sub_180547690.c)
 *     sub_180551414 @ 0x180551414 (sub_180551414.c)
 *     sub_180551B18 @ 0x180551B18 (sub_180551B18.c)
 *     sub_180553904 @ 0x180553904 (sub_180553904.c)
 *     sub_180575B48 @ 0x180575B48 (sub_180575B48.c)
 *     sub_180586880 @ 0x180586880 (sub_180586880.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004DAE4(__int64 *a1, __int128 *a2, LONG *a3)
{
  __int128 v3; // xmm0
  __int64 v5; // rdi
  int v6; // ebx
  __int128 v8; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a2;
  *a3 = 0;
  v5 = *a1;
  v8 = v3;
  pvar.vt = 0;
  v9 = *((_DWORD *)a2 + 4);
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v5 + 40LL))(v5, &v8, &pvar);
  if ( v6 >= 0 )
  {
    if ( !pvar.vt )
      v6 = -2147023728;
    if ( v6 >= 0 )
    {
      if ( pvar.vt == 19 )
        *a3 = pvar.lVal;
      else
        v6 = -2147352571;
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)v6;
}
