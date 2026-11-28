/*
 * XREFs of ?ConvertStringToFileInfoProperty@CPicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x180139D70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertStringToFileInfoProperty@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x18013BA90 (-ConvertStringToFileInfoProperty@CFileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV-$basic_stri.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CPicFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rcx
  _QWORD *v11; // rcx
  _QWORD *v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)Microsoft::Diagnostics::CFileInfoFilterDef::ConvertStringToFileInfoProperty() >= 0 )
    return 0LL;
  if ( a2[3] < 8uLL )
    v6 = a2;
  else
    v6 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v6, L"description") )
  {
    *a3 = 3;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v7 = a2;
  else
    v7 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v7, L"fileid") )
  {
    *a3 = 1;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v8 = a2;
  else
    v8 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v8, L"progid") )
  {
    *a3 = 2;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v9 = a2;
  else
    v9 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v9, L"filever") )
  {
    *a3 = 4;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v10 = a2;
  else
    v10 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v10, L"binfilevermajor") )
  {
    *a3 = 5;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v11 = a2;
  else
    v11 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v11, L"binfileverminor") )
  {
    *a3 = 6;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v12 = a2;
  else
    v12 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v12, L"binfileverbuild") )
  {
    *a3 = 7;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v13 = a2;
  else
    v13 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v13, L"binfileverrev") )
  {
    *a3 = 8;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v14 = a2;
  else
    v14 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v14, L"verlang") )
  {
    *a3 = 9;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v15 = a2;
  else
    v15 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v15, L"company") )
  {
    *a3 = 11;
    return 0LL;
  }
  if ( a2[3] < 8uLL )
    v16 = a2;
  else
    v16 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(v16, L"productname") )
  {
    *a3 = 10;
    return 0LL;
  }
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  if ( !(unsigned int)_o__wcsicmp(a2, L"productver") )
  {
    *a3 = 12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x12C,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
