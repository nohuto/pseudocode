/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1801A2710
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801A2630 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, DirectUI::Element *peContent)
{
  PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf; // eax
  UINT v5; // edx
  int v6; // ebx
  IImmersiveApplication *ptr; // rcx
  HINSTANCE__ *v8; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR szTemplate[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szFinalString[264]; // [rsp+260h] [rbp+160h] BYREF

  ptcf = this->_ptcf;
  if ( (ptcf & 8) != 0 )
  {
    v5 = 10803;
  }
  else if ( (ptcf & 4) != 0 )
  {
    v5 = 10804;
  }
  else if ( (ptcf & 2) != 0 )
  {
    v5 = 10805;
  }
  else if ( (ptcf & 0x100) != 0 )
  {
    v5 = 10806;
  }
  else if ( (ptcf & 0x200) != 0 )
  {
    v5 = 10807;
  }
  else if ( (ptcf & 0x400) != 0 )
  {
    v5 = 10808;
  }
  else if ( (ptcf & 0x800) != 0 )
  {
    v5 = 10809;
  }
  else if ( (ptcf & 0x20000) != 0 )
  {
    v5 = 10811;
  }
  else
  {
    v5 = (ptcf & 0x40) != 0 ? 10812 : 10803;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, v5, szTemplate, 260) - 1) <= 0x103 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
    ptr = this->_spImmApp.ptr_;
    spszDisplayName._pszStringData = 0LL;
    spszDisplayName._cchStringData = -1LL;
    spszDisplayName._cchStringDataCapacity = -1LL;
    v6 = ptr->GetDisplayName(ptr, &spszDisplayName._pszStringData);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(szFinalString, 0x104uLL, szTemplate);
      if ( v6 >= 0 )
        v6 = DUI_SetDescendentElementTextAndAccName(peContent, L"AppCrusherPopup.InfoText", szFinalString, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)v6;
}
