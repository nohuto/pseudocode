/*
 * XREFs of ?ConvertStringToFileInfoProperty@PicFileInfoFilterDef@Diagnostics@Microsoft@@EEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800FDF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAW4FileInfoProperty@23@@Z @ 0x1800FFBB0 (-ConvertStringToFileInfoProperty@FileInfoFilterDef@Diagnostics@Microsoft@@MEBAJAEBV-$basic_strin.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PicFileInfoFilterDef::ConvertStringToFileInfoProperty(
        __int64 a1,
        const wchar_t *a2,
        _DWORD *a3)
{
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rcx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)Microsoft::Diagnostics::FileInfoFilterDef::ConvertStringToFileInfoProperty() >= 0 )
    return 0LL;
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v6 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v6, L"description") )
  {
    *a3 = 3;
    return 0LL;
  }
  v7 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v7 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v7, L"fileid") )
  {
    *a3 = 1;
    return 0LL;
  }
  v8 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v8 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v8, L"progid") )
  {
    *a3 = 2;
    return 0LL;
  }
  v9 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v9 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v9, L"filever") )
  {
    *a3 = 4;
    return 0LL;
  }
  v10 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v10 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v10, L"binfilevermajor") )
  {
    *a3 = 5;
    return 0LL;
  }
  v11 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v11 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v11, L"binfileverminor") )
  {
    *a3 = 6;
    return 0LL;
  }
  v12 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v12 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v12, L"binfileverbuild") )
  {
    *a3 = 7;
    return 0LL;
  }
  v13 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v13 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v13, L"binfileverrev") )
  {
    *a3 = 8;
    return 0LL;
  }
  v14 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v14 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v14, L"verlang") )
  {
    *a3 = 9;
    return 0LL;
  }
  v15 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v15 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v15, L"company") )
  {
    *a3 = 11;
    return 0LL;
  }
  v16 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v16 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(v16, L"productname") )
  {
    *a3 = 10;
    return 0LL;
  }
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const wchar_t **)a2;
  if ( !_o__wcsicmp(a2, L"productver") )
  {
    *a3 = 12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x11B,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\picfileinfofilter.cpp",
    (const char *)0x80070490LL);
  return 2147943568LL;
}
