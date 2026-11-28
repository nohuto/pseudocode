/*
 * XREFs of ?_PrintPopulateUI@DevicesUI@@AEAAJXZ @ 0x1804F1B78
 * Callers:
 *     ?_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z @ 0x1804F15B0 (-_PopulateUI@DevicesUI@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 */

__int64 __fastcall DevicesUI::_PrintPopulateUI(DevicesUI *this)
{
  IDevicesCharmUISession *ptr; // rbx
  Microsoft::WRL::ComPtr<IModernPrintQueue> *p_spPrintQueue; // rsi
  int v4; // ebx
  __int64 *v5; // rsi
  IPopupBase *v6; // rdi
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  WCHAR sz[256]; // [rsp+40h] [rbp-218h] BYREF

  ptr = this->_spDevicesCharmUISession.ptr_;
  p_spPrintQueue = &this->_spPrintQueue;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spPrintQueue);
  v4 = ptr->GetPrintQueue(ptr, &p_spPrintQueue->ptr_);
  if ( v4 >= 0 )
  {
    v4 = p_spPrintQueue->ptr_->SelectPrinter(p_spPrintQueue->ptr_, 0LL);
    if ( v4 >= 0 )
    {
      v5 = (__int64 *)p_spPrintQueue->ptr_;
      v6 = this->_spPopupWindow.ptr_;
      v7 = *v5;
      v8 = StrToID(L"eCheckPrintingPad");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      v4 = (*(__int64 (__fastcall **)(__int64 *, struct DirectUI::Element *, IPopupBase *))(v7 + 40))(
             v5,
             Descendent,
             v6);
      if ( v4 >= 0 )
      {
        if ( (int)GenerateStringWithSourceTitle(this->_st, this->_spszSourceAppID._psz, this->_hwndSource, Long, 0, sz) >= 0 )
          DirectUI::Element::SetContentString(this->_peProgressTitle, sz);
        if ( (int)GenerateStringWithSourceTitle(
                    this->_st,
                    this->_spszSourceAppID._psz,
                    this->_hwndSource,
                    Short,
                    0x2539u,
                    sz) >= 0 )
          DirectUI::Element::SetContentString(this->_peProgressMessage, sz);
        if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, 0x2595u, sz, 255) - 1) <= 0xFE )
          DirectUI::Element::SetContentString(this->_peAddDeviceLink, sz);
      }
    }
  }
  return (unsigned int)v4;
}
