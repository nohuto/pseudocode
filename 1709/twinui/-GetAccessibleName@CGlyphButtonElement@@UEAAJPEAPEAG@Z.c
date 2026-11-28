/*
 * XREFs of ?GetAccessibleName@CGlyphButtonElement@@UEAAJPEAPEAG@Z @ 0x180308CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CGlyphButtonElement::GetAccessibleName(
        CGlyphButtonElement *this,
        wchar_t **ppszName,
        unsigned __int16 a3)
{
  unsigned int v3; // ebx
  unsigned int accessibleNameId; // edx
  HRESULT v6; // edi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > text; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int16 v10; // [rsp+70h] [rbp+20h] BYREF
  wchar_t *plen; // [rsp+78h] [rbp+28h] BYREF

  v3 = 0;
  *ppszName = 0LL;
  accessibleNameId = this->_accessibleNameId;
  if ( accessibleNameId )
  {
    memset(&text, 0, sizeof(text));
    v6 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HMODULE)&LInf,
           accessibleNameId,
           a3,
           (const wchar_t **)&plen,
           &v10)
      && (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &text,
                 plen,
                 v10),
          v6 >= 0) )
    {
      *ppszName = text._pszStringData;
      memset(&text, 0, sizeof(text));
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x53u,
        "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
        v6);
      v3 = v6;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&text);
  }
  else
  {
    v3 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x50u,
      "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      -2147023728);
  }
  return v3;
}
