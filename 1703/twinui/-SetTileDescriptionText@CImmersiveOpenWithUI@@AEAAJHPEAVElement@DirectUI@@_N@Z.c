/*
 * XREFs of ?SetTileDescriptionText@CImmersiveOpenWithUI@@AEAAJHPEAVElement@DirectUI@@_N@Z @ 0x180296EF8
 * Callers:
 *     ?SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z @ 0x180296B94 (-SetEdpStringFromEdpContext@CImmersiveOpenWithUI@@AEAAJPEAUEDP_CONTEXT@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@DirectUI@@PEAPEAUISharedBitmap@@PEAW4AppCategories@@@Z @ 0x180298B48 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEBG_NPEAPEAVElement@D.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1804B7284 (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::SetTileDescriptionText(
        CImmersiveOpenWithUI *this,
        int stringId,
        DirectUI::Element *appTile,
        bool secondDescription)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  const wchar_t *v9; // rcx
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > descriptionText; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  memset(&descriptionText, 0, sizeof(descriptionText));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&descriptionText);
  descriptionText._cchStringData = -1LL;
  descriptionText._cchStringDataCapacity = -1LL;
  v7 = SHFormatResMessageArgAlloc((HINSTANCE__ *)&CLSID_OpenControlPanel, stringId, &descriptionText._pszStringData);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = L"Description2";
    if ( !secondDescription )
      v9 = L"Description";
    v10 = StrToID(v9);
    Descendent = DirectUI::Element::FindDescendent(appTile, v10);
    v12 = Descendent;
    if ( Descendent )
    {
      DUI_SetElementTextAndAccName(Descendent, descriptionText._pszStringData, 0LL);
      DirectUI::Element::SetLayoutPos(v12, 1);
    }
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x8A1u,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v7);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&descriptionText);
  return v8;
}
