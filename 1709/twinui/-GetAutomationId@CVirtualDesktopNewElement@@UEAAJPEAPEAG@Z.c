/*
 * XREFs of ?GetAutomationId@CVirtualDesktopNewElement@@UEAAJPEAPEAG@Z @ 0x1803052D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CVirtualDesktopNewElement::GetAutomationId(
        CVirtualDesktopNewElement *this,
        wchar_t **ppszAutomationId)
{
  wchar_t *pszStringData; // rax
  VirtualDesktopButtonType m_buttonType; // r8d
  HRESULT v5; // ebx
  unsigned int v6; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > text; // [rsp+30h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  unsigned __int16 v10; // [rsp+60h] [rbp+10h] BYREF
  wchar_t *plen; // [rsp+68h] [rbp+18h] BYREF

  *ppszAutomationId = 0LL;
  pszStringData = 0LL;
  m_buttonType = this->m_buttonType;
  memset(&text, 0, sizeof(text));
  if ( m_buttonType == NewVirtualDesktop )
  {
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, 0x32CFu, 1u, (const wchar_t **)&plen, &v10)
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &text,
                 plen,
                 v10),
          v5 < 0) )
    {
      v6 = 172;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\multitaskingview\\lib\\virtualdesktopnewbutton.cpp",
        v5);
      goto LABEL_10;
    }
LABEL_8:
    pszStringData = text._pszStringData;
    goto LABEL_9;
  }
  if ( m_buttonType == ShowTimeLine )
  {
    v5 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize((HMODULE)&LInf, 0x32EBu, 0, (const wchar_t **)&plen, &v10)
      || (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 &text,
                 plen,
                 v10),
          v5 < 0) )
    {
      v6 = 176;
      goto LABEL_12;
    }
    goto LABEL_8;
  }
LABEL_9:
  memset(&text, 0, sizeof(text));
  v5 = 0;
  *ppszAutomationId = pszStringData;
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&text);
  return (unsigned int)v5;
}
