/*
 * XREFs of ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F68C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180282EB8 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??1TileEvent@@UEAA@XZ @ 0x18028A378 (--1TileEvent@@UEAA@XZ.c)
 *     ??$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z @ 0x1803F4AEC (--$ElementCast@VCAppListTileElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCAppListTileElement@@@Z.c)
 *     ??1AppListTilePinnedEvent@@UEAA@XZ @ 0x1803F5F7C (--1AppListTilePinnedEvent@@UEAA@XZ.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1803F63C4 (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x1803F6DF0 (-PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z.c)
 *     ?SetPinned@CAppListTileElement@@QEAAJ_N@Z @ 0x1803F71E4 (-SetPinned@CAppListTileElement@@QEAAJ_N@Z.c)
 *     ?_EnsureTooltip@CAppListTileElement@@AEAAXXZ @ 0x1803F72F8 (-_EnsureTooltip@CAppListTileElement@@AEAAXXZ.c)
 *     ?DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z @ 0x18058E9A4 (-DUI_ElementGetAdjacent@@YAPEAVElement@DirectUI@@PEAV12@00H@Z.c)
 */

void __fastcall CAppListTileElement::OnEvent(__int64 (__fastcall **this)(char *), struct DirectUI::Event *a2)
{
  __int128 v4; // xmm0
  __int64 v5; // rax
  __int64 (__fastcall *v6)(char *); // rbx
  __int64 (__fastcall *v7)(char *); // rcx
  __int64 v8; // rdx
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Adjacent; // rax
  __int64 (__fastcall *v11)(char *); // [rsp+20h] [rbp-69h] BYREF
  __int64 (__fastcall *v12)(char *); // [rsp+28h] [rbp-61h] BYREF
  void **v13; // [rsp+30h] [rbp-59h] BYREF
  char v14[8]; // [rsp+38h] [rbp-51h] BYREF
  __int64 v15; // [rsp+40h] [rbp-49h]
  __int64 (__fastcall *v16)(char *); // [rsp+58h] [rbp-31h]
  void **v17; // [rsp+60h] [rbp-29h] BYREF
  char v18[8]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v19; // [rsp+70h] [rbp-19h]
  __int64 v20; // [rsp+98h] [rbp+Fh]
  __int64 v21; // [rsp+A0h] [rbp+17h]
  __int128 v22; // [rsp+B0h] [rbp+27h]

  if ( *((_DWORD *)a2 + 5) <= 1u )
  {
    v11 = (__int64 (__fastcall *)(char *))DirectUI::ContextMenuBehavior::ContextMenuRequested;
    if ( operator==((_QWORD *)a2 + 1, &v11) )
    {
      v19 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      v17 = &TileContextMenuEvent::`vftable';
      *((_BYTE *)a2 + 16) = 1;
      CAppListTileElement::PopulateTileEvent((CAppListTileElement *)(this + 47), (struct TileEvent *)&v17);
      v4 = *((_OWORD *)a2 + 2);
      v19 = TileContextMenuEvent::TileContextMenu;
      v22 = v4;
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v18, 1, 0);
      TileEvent::~TileEvent((TileEvent *)&v17);
      goto LABEL_24;
    }
  }
  if ( !*((_DWORD *)a2 + 5) )
  {
    v5 = *((_QWORD *)a2 + 1);
    if ( v5 == ExtensionListItemPinnedEvent::EventType )
    {
      CAppListTileElement::SetPinned((CAppListTileElement *)this, (bool)a2);
      DirectUI::Element::SetKeyFocus((DirectUI::Element *)this);
      v6 = this[52];
      v16 = 0LL;
      v13 = &AppListTilePinnedEvent::`vftable';
      v15 = AppListTilePinnedEvent::EventType;
      v11 = v6;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v11);
      v11 = v16;
      v16 = v6;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v11);
      DirectUI::Element::FireEvent((DirectUI::Element *)this, (struct DirectUI::Event *)v14, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
      AppListTilePinnedEvent::~AppListTilePinnedEvent((AppListTilePinnedEvent *)&v13);
      goto LABEL_24;
    }
    if ( v5 != RearrangeEvent::Rearrange )
    {
      v12 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::TooltipTimerStarting;
      if ( operator==((_QWORD *)a2 + 1, &v12) )
      {
        CAppListTileElement::_EnsureTooltip((CAppListTileElement *)this);
        goto LABEL_24;
      }
      if ( (unsigned int)CAppListTileElement::GetTileStyle((DirectUI::Element *)this) != 6 )
        goto LABEL_24;
      v12 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
      if ( !operator==((_QWORD *)a2 + 1, &v12) || !*(_QWORD *)a2 )
        goto LABEL_24;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a2 + 168LL))(*(_QWORD *)a2);
      goto LABEL_23;
    }
    if ( *((_DWORD *)a2 + 16) != 5 )
      goto LABEL_24;
    v7 = this[53];
    if ( !v7
      || (*(int (__fastcall **)(__int64 (__fastcall *)(char *), __int64 (__fastcall **)(char *)))(*(_QWORD *)v7 + 56LL))(
           v7,
           &v11) < 0
      || !(_DWORD)v11 )
    {
      goto LABEL_24;
    }
    if ( DirectUI::Element::GetIndex((DirectUI::Element *)this) )
    {
      Parent = DirectUI::Element::GetParent((DirectUI::Element *)this);
      Adjacent = DUI_ElementGetAdjacent(Parent, (struct DirectUI::Element *)this, (struct DirectUI::Element *)this, 12);
      if ( (int)ElementCast<CAppListTileElement>((__int64)Adjacent, &v12) < 0 )
        goto LABEL_23;
      v8 = *((_QWORD *)v12 + 53);
      if ( !v8 )
        goto LABEL_23;
    }
    else
    {
      v8 = 0LL;
    }
    (*(void (__fastcall **)(__int64 (__fastcall *)(char *), __int64))(*(_QWORD *)this[53] + 32LL))(this[53], v8);
LABEL_23:
    *((_BYTE *)a2 + 16) = 1;
  }
LABEL_24:
  if ( !*((_BYTE *)a2 + 16) )
    DirectUI::TouchButton::OnEvent((DirectUI::TouchButton *)this, a2);
}
