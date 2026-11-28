/*
 * XREFs of ?GUIDCompareFields@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x180026274
 * Callers:
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180039C7C (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180039C7C.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180025130 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?at@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAAEBG_K@Z @ 0x180027B94 (-at@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAAEBG_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::GUIDCompareFields(
        unsigned __int16 *StringUuid,
        OLECHAR *a2)
{
  unsigned int v2; // esi
  RPC_WSTR v4; // rdi
  CLSID Uuid; // [rsp+20h] [rbp-38h] BYREF
  CLSID pclsid; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v4 = StringUuid;
  *(_QWORD *)&pclsid.Data1 = 0LL;
  *(_QWORD *)pclsid.Data4 = 0LL;
  if ( *((_QWORD *)StringUuid + 2) && *(_WORD *)((__int64 (*)(void))std::wstring::at)() == 123 )
  {
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(RPC_WSTR *)v4;
    if ( CLSIDFromString((LPCOLESTR)v4, &pclsid) < 0 )
      return 1LL;
  }
  else
  {
    if ( !*((_QWORD *)v4 + 2) )
      return 1LL;
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(RPC_WSTR *)v4;
    if ( UuidFromStringW(v4, &pclsid) )
      return 1LL;
  }
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  if ( !*((_QWORD *)a2 + 2) )
    return 1LL;
  if ( *(_WORD *)std::wstring::at(a2) == 123 )
  {
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(OLECHAR **)a2;
    if ( CLSIDFromString(a2, &Uuid) < 0 )
      return 1LL;
  }
  else
  {
    if ( !*((_QWORD *)a2 + 2) )
      return 1LL;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      a2 = *(OLECHAR **)a2;
    if ( UuidFromStringW((RPC_WSTR)a2, &Uuid) )
      return 1LL;
  }
  LOBYTE(v2) = !InlineIsEqualGUID(&pclsid, &Uuid);
  return v2;
}
