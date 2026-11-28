/*
 * XREFs of ?ConvertFileInfoPropertyToString@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180139C30
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ConvertFileInfoPropertyToString@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013BA60 (-ConvertFileInfoPropertyToString@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJW4FileInfoProper.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CPicFileInfoFilterDef::ConvertFileInfoPropertyToString(
        __int64 a1,
        int a2,
        char *a3)
{
  unsigned __int64 v6; // r8
  wchar_t *v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)Microsoft::Diagnostics::CFileInfoFilterDef::ConvertFileInfoPropertyToString() >= 0 )
    return 0LL;
  switch ( a2 )
  {
    case 3:
      v6 = 11LL;
      v7 = L"description";
LABEL_27:
      std::wstring::assign(a3, (char *)v7, v6);
      return 0LL;
    case 1:
      v6 = 6LL;
      v7 = L"fileid";
      goto LABEL_27;
    case 2:
      v6 = 6LL;
      v7 = L"progid";
      goto LABEL_27;
    case 4:
      v6 = 7LL;
      v7 = L"filever";
      goto LABEL_27;
    case 5:
      v6 = 15LL;
      v7 = L"binfilevermajor";
      goto LABEL_27;
    case 6:
      v6 = 15LL;
      v7 = L"binfileverminor";
      goto LABEL_27;
  }
  v6 = 7LL;
  switch ( a2 )
  {
    case 7:
      v6 = 15LL;
      v7 = L"binfileverbuild";
      goto LABEL_27;
    case 8:
      v6 = 13LL;
      v7 = L"binfileverrev";
      goto LABEL_27;
    case 9:
      v7 = L"verlang";
      goto LABEL_27;
    case 11:
      v7 = L"company";
      goto LABEL_27;
  }
  v6 = 10LL;
  if ( a2 == 10 )
  {
    v6 = 11LL;
    v7 = L"productname";
    goto LABEL_27;
  }
  if ( a2 == 12 )
  {
    v7 = L"productver";
    goto LABEL_27;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x173,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
           (const char *)0x490);
}
