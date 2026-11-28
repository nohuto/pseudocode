/*
 * XREFs of sub_1802D0718 @ 0x1802D0718
 * Callers:
 *     sub_1802CFA34 @ 0x1802CFA34 (sub_1802CFA34.c)
 *     sub_1802CFAA8 @ 0x1802CFAA8 (sub_1802CFAA8.c)
 *     sub_1802CFBA8 @ 0x1802CFBA8 (sub_1802CFBA8.c)
 *     sub_1802CFC2C @ 0x1802CFC2C (sub_1802CFC2C.c)
 *     sub_1802CFCD8 @ 0x1802CFCD8 (sub_1802CFCD8.c)
 *     sub_1802CFD94 @ 0x1802CFD94 (sub_1802CFD94.c)
 *     sub_1802CFE54 @ 0x1802CFE54 (sub_1802CFE54.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D6B8 @ 0x18054D6B8 (sub_18054D6B8.c)
 */

__int64 __fastcall sub_1802D0718(int (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  *a2 = 0LL;
  if ( a1 )
  {
    v8 = 0LL;
    sub_180008184(&v8);
    if ( (**a1)(a1, &stru_180612478, &v8) >= 0 )
    {
      v5 = v8;
      v7 = 0LL;
      sub_1800CA7D0(&v7);
      if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int64, __int64, const IID *, __int64 *))(*(_QWORD *)v5 + 80LL))(
             v5,
             &stru_1805F66C0,
             1LL,
             8LL,
             &stru_1805F6738,
             &v7) >= 0 )
        sub_18054D6B8(v7, &stru_1805F66C0, a2);
      sub_1800CA7D0(&v7);
    }
    sub_180008184(&v8);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
