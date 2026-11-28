/*
 * XREFs of ?GetAutomationId@CVirtualDesktopNewElement@@UEAAJPEAPEAG@Z @ 0x180331A20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800811A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::GetAutomationId(
        CVirtualDesktopNewElement *this,
        wchar_t **ppszAutomationId)
{
  unsigned int v2; // ebx
  HRESULT v4; // eax
  HRESULT v5; // edi
  wchar_t *pszStringData; // r8
  wchar_t *v7; // rcx
  __int64 v8; // rdx
  signed __int64 v9; // rax
  __int64 v10; // r9
  wchar_t v11; // r10
  wchar_t *v12; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > text; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  *ppszAutomationId = 0LL;
  memset(&text, 0, sizeof(text));
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         &text,
         0x17uLL);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8Au,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
      v4);
    v2 = v5;
  }
  else
  {
    pszStringData = text._pszStringData;
    v7 = text._pszStringData;
    v8 = 24LL;
    v9 = (char *)L"NewVirtualDesktopButton" - (char *)text._pszStringData;
    do
    {
      v10 = v8 - 1;
      if ( v8 == 1 )
        break;
      v11 = *(wchar_t *)((char *)v7 + v9);
      if ( !v11 )
        break;
      *v7 = v11;
      --v8;
      ++v7;
    }
    while ( v10 );
    text._pszStringData = 0LL;
    v12 = v7 - 1;
    text._cchStringDataCapacity = 0LL;
    if ( v8 )
      v12 = v7;
    text._cchStringData = 0LL;
    *v12 = 0;
    *ppszAutomationId = pszStringData;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&text);
  return v2;
}
