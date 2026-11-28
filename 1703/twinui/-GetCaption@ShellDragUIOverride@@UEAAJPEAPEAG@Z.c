/*
 * XREFs of ?GetCaption@ShellDragUIOverride@@UEAAJPEAPEAG@Z @ 0x18024E280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDragUIOverride::GetCaption(
        ShellDragUIOverride *this,
        wchar_t **ppszCaption,
        unsigned __int16 a3)
{
  unsigned int v4; // ebx
  HRESULT v5; // edi
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCaption; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int16 v10; // [rsp+78h] [rbp+28h] BYREF
  wchar_t *plen; // [rsp+80h] [rbp+30h] BYREF

  v4 = 0;
  *ppszCaption = 0LL;
  memset(&spszCaption, 0, sizeof(spszCaption));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0xD6D8u,
         a3,
         (const wchar_t **)&plen,
         &v10)
    && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszCaption,
               plen,
               v10),
        v5 >= 0) )
  {
    pszStringData = spszCaption._pszStringData;
    memset(&spszCaption, 0, sizeof(spszCaption));
    *ppszCaption = pszStringData;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xCCu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    v4 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCaption);
  return v4;
}
