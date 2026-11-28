/*
 * XREFs of sub_180567874 @ 0x180567874
 * Callers:
 *     sub_180553F04 @ 0x180553F04 (sub_180553F04.c)
 *     sub_180568BB8 @ 0x180568BB8 (sub_180568BB8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054DE88 @ 0x18054DE88 (sub_18054DE88.c)
 *     sub_18055E408 @ 0x18055E408 (sub_18055E408.c)
 *     sub_180567F9C @ 0x180567F9C (sub_180567F9C.c)
 *     sub_1805683E0 @ 0x1805683E0 (sub_1805683E0.c)
 *     sub_180569328 @ 0x180569328 (sub_180569328.c)
 */

__int64 __fastcall sub_180567874(
        __int64 a1,
        PROPVARIANT *a2,
        PROPVARIANT *a3,
        const PROPERTYKEY *a4,
        unsigned int a5,
        int a6,
        int a7,
        __int64 a8,
        unsigned int a9,
        __int64 a10,
        int a11,
        const WCHAR *pszStr1,
        int a13,
        int *a14,
        int *a15)
{
  HRESULT v18; // ebp
  int v20; // esi
  PKA_FLAGS v21; // ecx
  void *ppv; // [rsp+60h] [rbp-58h] BYREF

  if ( !a5 )
    return 1;
  if ( a5 - 7 <= 6 )
    return (unsigned int)sub_180567F9C(a1, a2, a3, a5, a4, a6, a7, a8, a9, a13, a14);
  if ( pszStr1 && !StrCmpICW(pszStr1, L"System.StructuredQueryType.SortKeyDescription") )
    return (unsigned int)sub_1805683E0(a2, a3, a5, a9, a14);
  if ( a11 )
    return (unsigned int)sub_18055E408((__int64)a2, (__int64)a3, a11, a9, a14);
  v18 = sub_180569328(a2, a3, (__int64)a14);
  if ( v18 >= 0 && !*a14 && a15 && a10 && (sub_18054DE88(a4, 2u) & 2) == 0 )
  {
    v20 = 1;
    if ( a9 )
    {
      if ( a5 != 2 )
        return (unsigned int)v18;
    }
    else if ( a5 != 1 )
    {
      return (unsigned int)v18;
    }
    if ( (sub_18054DE88(a4, 1u) & 1) == 0 || (v21 = PKA_APPEND, !a2->vt) )
      v21 = PKA_SET;
    v18 = PSCreateSimplePropertyChange(v21, a4, a2, &stru_1806D6710, &ppv);
    if ( v18 < 0
      || (v18 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)a10 + 48LL))(a10, ppv),
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
          v18 < 0) )
    {
      v20 = 0;
    }
    *a15 = v20;
  }
  return (unsigned int)v18;
}
