/*
 * XREFs of ?ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E7D40
 * Callers:
 *     ?ConvertFileInfoPropertyToString@CPicFileInfoFilter@Diagnostics@Microsoft@@EEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E60E0 (-ConvertFileInfoPropertyToString@CPicFileInfoFilter@Diagnostics@Microsoft@@EEAAJW4FileInfoProper.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CFileInfoFilter::ConvertFileInfoPropertyToString(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  if ( a2 )
    return 2147943568LL;
  std::wstring::assign(a3, L"none");
  return 0LL;
}
