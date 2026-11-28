/*
 * XREFs of ?_InitializeTopologies@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180399E7C
 * Callers:
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180397ABC (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x1802E0F88 (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ??$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z @ 0x180392F30 (--$element_cast@VAppItemList@@@@YAPEAVAppItemList@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z @ 0x180392F88 (--$element_cast@VRichText@DirectUI@@@@YAPEAVRichText@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z @ 0x180392FF0 (--$element_cast@VTouchCheckBox@DirectUI@@@@YAPEAVTouchCheckBox@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180399018 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1803996D0 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180399758 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18039ABB4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180574844 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x180574A38 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_InitializeTopologies(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  bool v4; // si
  __int64 v5; // rcx
  HRESULT Instance; // edi
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v10; // ax
  struct DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  unsigned __int16 v15; // ax
  struct DirectUI::Element *v16; // rax
  unsigned __int16 v17; // ax
  unsigned __int16 v18; // ax
  struct DirectUI::Element *v19; // rax
  unsigned __int16 v20; // ax
  struct DirectUI::Element *v21; // rax
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  struct DirectUI::Element *v24; // rax
  unsigned __int16 v25; // ax
  struct DirectUI::Element *v26; // rax
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // ax
  struct DirectUI::Element *v29; // rax
  unsigned __int16 v30; // ax
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // ax
  struct DirectUI::Element *v33; // rax
  unsigned __int16 v34; // ax
  struct DirectUI::Element *v35; // rax
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // ax
  struct DirectUI::Element *v38; // rax
  unsigned __int16 v39; // ax
  struct DirectUI::Element *v40; // rax
  __int64 v41; // rdx
  int v42; // eax
  HINSTANCE v43; // r9
  unsigned __int16 *v45; // [rsp+30h] [rbp-20h] BYREF
  __int64 v46; // [rsp+38h] [rbp-18h]
  __int64 v47; // [rsp+40h] [rbp-10h]
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  v4 = 1;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6989120LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_EDPOpenWith>::GetFeaturePropertyCache'::`2'::data,
    a3,
    3);
  if ( (unsigned int)EdpGetIsManaged(v5) )
    *((_DWORD *)this + 126) |= 0x800u;
  if ( *((_QWORD *)this + 31) )
  {
    Instance = 0;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
    Instance = CoCreateInstance(
                 &CLSID_TileElementFactory,
                 0LL,
                 1u,
                 &GUID_cf0c87e9_bd03_411a_b470_e77447bbdf32,
                 (LPVOID *)this + 31);
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  v7 = StrToID(L"ImmersiveOpenWithFlyout");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v7);
  v8 = StrToID(L"DefaultAppList");
  Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v8);
  *((_QWORD *)this + 21) = element_cast<AppItemList>((__int64)Descendent);
  v10 = StrToID(L"DefaultAppText");
  v11 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v10);
  *((_QWORD *)this + 11) = element_cast<DirectUI::RichText>((__int64)v11);
  v12 = StrToID(L"DefaultAppSeparator");
  *((_QWORD *)this + 16) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v12);
  v13 = StrToID(L"AppUrlAppsList");
  v14 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v13);
  *((_QWORD *)this + 22) = element_cast<AppItemList>((__int64)v14);
  v15 = StrToID(L"AppUrlAppsText");
  v16 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v15);
  *((_QWORD *)this + 12) = element_cast<DirectUI::RichText>((__int64)v16);
  v17 = StrToID(L"AppUrlAppsSeparator");
  *((_QWORD *)this + 17) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v17);
  v18 = StrToID(L"MSFTFeaturedAppList");
  v19 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v18);
  *((_QWORD *)this + 23) = element_cast<AppItemList>((__int64)v19);
  v20 = StrToID(L"MSFTFeaturedAppText");
  v21 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v20);
  *((_QWORD *)this + 13) = element_cast<DirectUI::RichText>((__int64)v21);
  v22 = StrToID(L"MSFTFeaturedAppSeparator");
  *((_QWORD *)this + 18) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v22);
  v23 = StrToID(L"AppUrlBrowserAppList");
  v24 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v23);
  *((_QWORD *)this + 24) = element_cast<AppItemList>((__int64)v24);
  v25 = StrToID(L"AppUrlBrowserText");
  v26 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v25);
  *((_QWORD *)this + 14) = element_cast<DirectUI::RichText>((__int64)v26);
  v27 = StrToID(L"AppUrlBrowserSeparator");
  *((_QWORD *)this + 19) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v27);
  v28 = StrToID(L"OtherAppsText");
  v29 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v28);
  *((_QWORD *)this + 15) = element_cast<DirectUI::RichText>((__int64)v29);
  v30 = StrToID(L"OtherAppsSeparator");
  *((_QWORD *)this + 20) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v30);
  v31 = StrToID(L"ConfirmButton");
  *((_QWORD *)this + 30) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v31);
  v32 = StrToID(L"RecommendedAppsList");
  v33 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v32);
  *((_QWORD *)this + 25) = element_cast<AppItemList>((__int64)v33);
  v34 = StrToID(L"OtherAppsList");
  v35 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v34);
  *((_QWORD *)this + 26) = element_cast<AppItemList>((__int64)v35);
  v36 = StrToID(L"OptionsButton");
  *((_QWORD *)this + 28) = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v36);
  v37 = StrToID(L"OpenwithListScrollViewer");
  v38 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v37);
  *((_QWORD *)this + 57) = element_cast<DirectUI::TouchScrollViewer>((__int64)v38);
  v39 = StrToID(L"checkbox");
  v40 = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 9), v39);
  *((_QWORD *)this + 29) = element_cast<DirectUI::TouchCheckBox>((__int64)v40);
  if ( *((_QWORD *)this + 21)
    && *((_QWORD *)this + 23)
    && *((_QWORD *)this + 25)
    && *((_QWORD *)this + 26)
    && *((_QWORD *)this + 22)
    && *((_QWORD *)this + 24) )
  {
    *((_DWORD *)this + 98) = CImmersiveOpenWithUI::_FillListByEnumHandlers((__int64)this, v41);
    if ( (*((_BYTE *)this + 488) & 1) != 0 && !*((_BYTE *)this + 502) )
    {
      v42 = *((_DWORD *)this + 126);
      if ( (v42 & 0x40) == 0 || (v42 & 0x80u) != 0 )
      {
        *((_DWORD *)this + 126) |= 2u;
        v45 = 0LL;
        v46 = 0LL;
        v47 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
        v46 = -1LL;
        v47 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText(this, &v45) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 29), v45, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
      }
    }
    if ( (*((_BYTE *)this + 488) & 0x18) != 0 )
      *((_DWORD *)this + 126) |= 0x10u;
    pv = 0LL;
    CoTaskMemFree(0LL);
    Instance = CImmersiveOpenWithUI::_GetHeadText(this, (unsigned __int16 **)&pv);
    if ( Instance >= 0 )
    {
      DUI_SetDescendentElementTextAndAccName(
        *((struct DirectUI::Element **)this + 9),
        L"HeadText",
        (const unsigned __int16 *)pv,
        v43);
      Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 8) + 256LL))(
                   *((_QWORD *)this + 8),
                   pv,
                   0LL);
    }
    if ( *((_DWORD *)this + 92) )
      *((_DWORD *)this + 126) |= 0x100u;
    if ( *((_DWORD *)this + 93) )
      *((_DWORD *)this + 126) |= 0x200u;
    if ( *((_DWORD *)this + 92) + *((_DWORD *)this + 96) + *((_DWORD *)this + 93) )
    {
      *((_DWORD *)this + 126) |= 4u;
    }
    else if ( *((_DWORD *)this + 97) && (*((_BYTE *)this + 504) & 0x40) == 0 && (*((_BYTE *)this + 488) & 8) == 0 )
    {
      *((_DWORD *)this + 126) |= 8u;
    }
    if ( *((_DWORD *)this + 92) || !(*((_DWORD *)this + 96) + *((_DWORD *)this + 93)) && !*((_DWORD *)this + 94) )
      v4 = 0;
    CImmersiveOpenWithUI::_SetLayout(this, v4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)Instance;
}
