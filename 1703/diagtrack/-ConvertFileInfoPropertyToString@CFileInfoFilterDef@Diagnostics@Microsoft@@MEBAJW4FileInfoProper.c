/*
 * XREFs of ?ConvertFileInfoPropertyToString@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BA60
 * Callers:
 *     ?ConvertFileInfoPropertyToString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180139C30 (-ConvertFileInfoPropertyToString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJW4FileInfoPro.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        int a2,
        char *a3)
{
  if ( a2 )
    return 2147943568LL;
  std::wstring::assign(a3, (char *)L"none", 4uLL);
  return 0LL;
}
