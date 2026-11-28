/*
 * XREFs of ?ConvertFileInfoPropertyToString@CPicFileInfoFilter@Diagnostics@Microsoft@@EEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E60E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E7D40 (-ConvertFileInfoPropertyToString@CFileInfoFilter@Diagnostics@Microsoft@@MEAAJW4FileInfoProperty@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CPicFileInfoFilter::ConvertFileInfoPropertyToString(
        __int64 a1,
        int a2,
        _QWORD *a3)
{
  wchar_t *v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)Microsoft::Diagnostics::CFileInfoFilter::ConvertFileInfoPropertyToString() >= 0 )
    return 0LL;
  switch ( a2 )
  {
    case 3:
      v6 = L"description";
LABEL_27:
      std::wstring::assign(a3, v6);
      return 0LL;
    case 1:
      v6 = L"fileid";
      goto LABEL_27;
    case 2:
      v6 = L"progid";
      goto LABEL_27;
    case 4:
      v6 = L"filever";
      goto LABEL_27;
    case 5:
      v6 = L"binfilevermajor";
      goto LABEL_27;
    case 6:
      v6 = L"binfileverminor";
      goto LABEL_27;
    case 7:
      v6 = L"binfileverbuild";
      goto LABEL_27;
    case 8:
      v6 = L"binfileverrev";
      goto LABEL_27;
    case 9:
      v6 = L"verlang";
      goto LABEL_27;
    case 11:
      v6 = L"company";
      goto LABEL_27;
    case 10:
      v6 = L"productname";
      goto LABEL_27;
    case 12:
      v6 = L"productver";
      goto LABEL_27;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x177,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
           (const char *)0x490);
}
