/*
 * XREFs of ?GetAccessibleName@CVirtualDesktopItemElement@@UEAAJPEAPEAG@Z @ 0x180303680
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18015F4C8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 */

__int64 __fastcall CVirtualDesktopItemElement::GetAccessibleName(CVirtualDesktopItemElement *this, wchar_t **ppszName)
{
  ObservableProperty<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > *v3; // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > text; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *ppszName = 0LL;
  memset(&text, 0, sizeof(text));
  v3 = this->_spDesktopItem.ptr_->GetTitle(this->_spDesktopItem.ptr_);
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         &text,
         &v3->_pProp);
  v5 = v4;
  if ( v4 >= 0 )
  {
    pszStringData = text._pszStringData;
    memset(&text, 0, sizeof(text));
    v5 = 0;
    *ppszName = pszStringData;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x9Au,
      "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
      v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&text);
  return v5;
}
