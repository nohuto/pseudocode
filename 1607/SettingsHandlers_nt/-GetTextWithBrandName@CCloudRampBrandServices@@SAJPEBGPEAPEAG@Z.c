/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z @ 0x1802C882C
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x1801B34A8 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180014828 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     SHLoadIndirectString_0 @ 0x180019D58 (SHLoadIndirectString_0.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180054944 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800742AC (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     ??$Initialize@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@Internal@Windows@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@12@Udummy_t@_StringDetail@12@@Z @ 0x1800810BC (--$Initialize@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@String@.c)
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(WCHAR *a1, unsigned __int16 **a2)
{
  unsigned __int64 v4; // rsi
  const WCHAR *v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  int v8; // edi
  unsigned __int64 v9; // r9
  int v10; // eax
  HSTRING v11; // rbx
  const WCHAR **v12; // r14
  int v13; // r15d
  const wchar_t *StringRawBuffer; // rax
  HRESULT v15; // eax
  int v16; // eax
  const unsigned __int16 *v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING newString; // [rsp+38h] [rbp-C8h] BYREF
  const WCHAR *v24; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  HSTRING stringReplaceWith[4]; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING stringReplaced[4]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v29[40]; // [rsp+98h] [rbp-68h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+C0h] [rbp-40h] BYREF

  newString = (HSTRING)a1;
  *a2 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  v4 = -1LL;
  v5 = 0LL;
  v25 = -1LL;
  v26 = -1LL;
  v24 = 0LL;
  v8 = SHLoadIndirectString_0(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", pszOutBuf, 0x104u, 0LL);
  if ( v8 >= 0 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( pszOutBuf[v9] );
    v10 = _AllocStringWorker<CTCoAllocPolicy>(
            v7,
            v6,
            (const unsigned __int16 *)pszOutBuf,
            v9,
            v21,
            (STRSAFE_LPWSTR *)&v24);
    v5 = v24;
    v8 = v10;
  }
  if ( v8 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v29, a1);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)stringReplaceWith, v5);
    string = 0LL;
    v8 = Windows::Internal::String::Initialize<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &string,
           (const WCHAR **)&newString);
    if ( v8 >= 0 )
    {
      v11 = string;
      v12 = (const WCHAR **)off_18032B740;
      v13 = 0;
      while ( v8 >= 0 )
      {
        StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(v11, 0LL);
        if ( wcsstr(StringRawBuffer, (const wchar_t *)*v12) )
        {
          Windows::Internal::StringReference::_ConstructorHelper(
            (Windows::Internal::StringReference *)stringReplaced,
            *v12);
          v15 = WindowsReplaceString(v11, stringReplaced[0], stringReplaceWith[0], &newString);
          v16 = Windows::Internal::String::FreeAndAssignOnSuccess(v15, newString, &string);
          v11 = string;
          v8 = v16;
        }
        ++v13;
        ++v12;
        if ( (unsigned __int64)v13 >= 3 )
        {
          if ( v8 >= 0 )
          {
            v17 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0LL);
            do
              ++v4;
            while ( v17[v4] );
            v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v17, v4, v21, a2);
          }
          break;
        }
      }
    }
    Windows::Internal::String::~String(&string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)v8;
}
