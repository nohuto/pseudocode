/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F4EE0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F58D0 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18015BAC8 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18015BCEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015BDB8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18028A870 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1803F5D08 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803F5E30 (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1803F63C4 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1803F7094 (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1803F7470 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1803F754C (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1803FA3BC (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1805747E0 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18058F884 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  struct IShellItem **v6; // r15
  int inited; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  ULONG Color; // eax
  struct IShellItem *v11; // rbx
  const unsigned __int16 *v12; // rdx
  int v13; // r9d
  HINSTANCE v14; // r8
  void *v15; // rcx
  const unsigned __int16 *v16; // rdx
  unsigned __int16 v17; // ax
  struct DirectUI::Element *v18; // rax
  int TileStyle; // eax
  int v20; // ecx
  __int64 *v21; // rax
  volatile int *v22; // rdx
  __int64 v23; // rcx
  CShellItemThumbnailElement *v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  bool *v28; // [rsp+20h] [rbp-A9h]
  LPVOID pv; // [rsp+30h] [rbp-99h] BYREF
  CShellItemThumbnailElement *v30; // [rsp+38h] [rbp-91h] BYREF
  __int64 v31[2]; // [rsp+40h] [rbp-89h] BYREF
  PROPERTYKEY v32; // [rsp+50h] [rbp-79h] BYREF
  __int128 v33; // [rsp+70h] [rbp-59h] BYREF
  int v34; // [rsp+80h] [rbp-49h]
  __int128 v35; // [rsp+84h] [rbp-45h]
  int v36; // [rsp+94h] [rbp-35h]
  __int128 v37; // [rsp+98h] [rbp-31h]
  int v38; // [rsp+A8h] [rbp-21h]
  PROPERTYKEY v39; // [rsp+ACh] [rbp-1Dh]
  PROPERTYKEY v40; // [rsp+C0h] [rbp-9h]
  __int128 v41; // [rsp+D4h] [rbp+Bh]
  int v42; // [rsp+E4h] [rbp+1Bh]

  if ( !a2 )
    goto LABEL_27;
  v6 = (struct IShellItem **)((char *)this + 416);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 52);
  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             v6);
  if ( inited >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v31, a3);
    if ( !a3 )
    {
      v34 = 4;
      v33 = PKEY_Tile_Background;
      v36 = 11;
      v35 = PKEY_Tile_LongDisplayName;
      v38 = 18;
      v39 = PKEY_ItemNameDisplay;
      v37 = PKEY_Tile_DisplayNameLanguage;
      v40 = PKEY_AppUserModel_ID;
      v42 = 2;
      v41 = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)v31, a2, 8u, (__int64)&v33, 6u);
    }
    if ( inited >= 0 )
    {
      v8 = StrToID(L"IconBackground");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      v32.pid = 4;
      v32.fmtid = (GUID)PKEY_Tile_Background;
      Color = CImmersiveColor::GetColor(0xAu);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                  v31,
                  (__int64)&v32,
                  Color,
                  (ULONG *)&pv) >= 0 )
        inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)pv | 0xFF000000);
      if ( inited >= 0 )
      {
        pv = 0LL;
        v32.fmtid = (GUID)PKEY_Tile_LongDisplayName;
        v32.pid = 11;
        CoTaskMemFree(0LL);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    v31,
                    (__int128 *)&v32,
                    (unsigned __int16 **)&pv) >= 0
          || (v32 = PKEY_ItemNameDisplay,
              CoTaskMemFree(pv),
              (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                     v31,
                     (__int128 *)&v32,
                     (unsigned __int16 **)&pv) >= 0)
          || (v11 = *v6,
              CoTaskMemFree(pv),
              inited = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, LPVOID *))v11->lpVtbl->GetDisplayName)(
                         v11,
                         0LL,
                         &pv),
              inited >= 0) )
        {
          inited = DUI_SetDescendentElementText(this, L"DisplayName", (const unsigned __int16 *)pv, 0LL);
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
            v30 = 0LL;
            v32.fmtid = (GUID)PKEY_Tile_DisplayNameLanguage;
            v32.pid = 18;
            CoTaskMemFree(0LL);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v31,
                        (__int128 *)&v32,
                        (unsigned __int16 **)&v30) >= 0 )
              DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v12, (const unsigned __int16 *)v30, v13, v28);
            CoTaskMemFree(v30);
            if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
            {
              v30 = 0LL;
              v32.fmtid = (GUID)PKEY_ShareTarget_Description;
              v32.pid = 2;
              CoTaskMemFree(0LL);
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          v31,
                          (__int128 *)&v32,
                          (unsigned __int16 **)&v30) >= 0 )
                CAppListTileElement::SetDescription(this, (const unsigned __int16 *)v30, v14);
              CoTaskMemFree(v30);
            }
            v15 = (void *)*((_QWORD *)this + 54);
            v32 = PKEY_AppUserModel_ID;
            CoTaskMemFree(v15);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        v31,
                        (__int128 *)&v32,
                        (unsigned __int16 **)this + 54) < 0 )
              v16 = (const unsigned __int16 *)pv;
            else
              v16 = (const unsigned __int16 *)*((_QWORD *)this + 54);
            DirectUI::Element::SetID(this, v16);
          }
        }
        CoTaskMemFree(pv);
        if ( inited >= 0 )
        {
          v17 = StrToID(L"Icon");
          v18 = DirectUI::Element::FindDescendent(this, v17);
          inited = ElementCast<CShellItemThumbnailElement>((__int64)v18, &v30);
          if ( inited >= 0 )
            inited = CShellItemThumbnailElement::SetShellItem(v30, *v6);
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v31);
    if ( inited >= 0 )
    {
LABEL_27:
      TileStyle = CAppListTileElement::GetTileStyle(this);
      v20 = 3;
      if ( TileStyle == 6 )
        v20 = 27;
      LODWORD(pv) = v20;
      v21 = Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
              (__int64 *)&v30,
              (int *)&pv);
      v22 = 0LL;
      if ( v31 != v21 )
      {
        v22 = (volatile int *)*v21;
        *v21 = 0LL;
      }
      v23 = *((_QWORD *)this + 48);
      *((_QWORD *)this + 48) = v22;
      if ( v23 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v23,
          v22);
      v24 = v30;
      if ( v30 )
      {
        v30 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          (__int64)v24,
          v22);
      }
      v25 = *((_QWORD *)this + 48);
      if ( v25 )
      {
        *(_BYTE *)(v25 + 28) = 1;
        inited = DirectUI::Element::AddBehavior(this, *((struct IDuiBehavior **)this + 48));
        if ( inited >= 0 )
        {
          inited = CAppListTileElement::_InitializeRearrange(this);
          if ( inited >= 0 )
          {
            v26 = CAppListTileElement::GetTileStyle(this);
            if ( v26 >= 0 && (v26 <= 1 || v26 == 8) )
              inited = CAppListTileElement::_InitContextMenu(this);
            if ( inited >= 0 )
              *((_BYTE *)this + 448) = 1;
          }
        }
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)inited;
}
