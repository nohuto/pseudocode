/*
 * XREFs of ?GUIDCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801992E8
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::GUIDCompareFields(OLECHAR *a1, __int64 *a2)
{
  unsigned int v2; // edi
  __int64 *v4; // rax
  _WORD *v6; // rax
  CLSID Uuid; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  if ( !*((_QWORD *)a1 + 2) )
    return 1LL;
  v4 = *((_QWORD *)a1 + 3) < 8uLL ? (__int64 *)a1 : *(__int64 **)a1;
  if ( *(_WORD *)v4 == 123 )
  {
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(OLECHAR **)a1;
    if ( CLSIDFromString(a1, &pclsid) < 0 )
      return 1LL;
  }
  else
  {
    if ( !*((_QWORD *)a1 + 2) )
      return 1LL;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      a1 = *(OLECHAR **)a1;
    if ( UuidFromStringW((RPC_WSTR)a1, &pclsid) )
      return 1LL;
  }
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  if ( !a2[2] )
    return 1LL;
  if ( (unsigned __int64)a2[3] < 8 )
    v6 = a2;
  else
    v6 = (_WORD *)*a2;
  if ( *v6 == 123 )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    if ( CLSIDFromString((LPCOLESTR)a2, &Uuid) < 0 )
      return 1LL;
  }
  else
  {
    if ( !a2[2] )
      return 1LL;
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    if ( UuidFromStringW((RPC_WSTR)a2, &Uuid) )
      return 1LL;
  }
  LOBYTE(v2) = !InlineIsEqualGUID(&pclsid, &Uuid);
  return v2;
}
