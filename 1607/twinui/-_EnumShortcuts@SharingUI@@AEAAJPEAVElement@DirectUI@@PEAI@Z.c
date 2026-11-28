/*
 * XREFs of ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804F9B98
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x1804F9A50 (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z @ 0x1804D66F8 (-FreeQuickLinkPrivInfo@@YAXPEAUQUICK_LINK_INFO_PRIV@@@Z.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x1804F4098 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?UAIsTrackingEnabledInRegistry@@YAHPEBG@Z @ 0x1804F8704 (-UAIsTrackingEnabledInRegistry@@YAHPEBG@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x1804FACD8 (-_SyncAppSectionVisibility@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     WPP_SF_qddd @ 0x1804FB3F0 (WPP_SF_qddd_ea_1804FB3F0.c)
 *     ?GetQuickLinkDisplayCountSetting@@YAKXZ @ 0x18058A2CC (-GetQuickLinkDisplayCountSetting@@YAKXZ.c)
 */

__int64 __fastcall SharingUI::_EnumShortcuts(SharingUI *this, struct DirectUI::Element *a2, unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v7; // edi
  int v8; // ebx
  __int64 v9; // r8
  unsigned int QuickLinkDisplayCountSetting; // ebp
  __int64 v11; // rcx
  const unsigned __int16 *v12; // rcx
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  unsigned int v15; // ebx
  SharingUI *v16; // rcx
  DirectUI::Element *i; // rsi
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rax
  _BYTE v21[96]; // [rsp+40h] [rbp-88h] BYREF
  unsigned int v22; // [rsp+D0h] [rbp+8h] BYREF
  struct DirectUI::Element *v23; // [rsp+E0h] [rbp+18h] BYREF

  v22 = 0;
  v4 = *((_QWORD *)this + 26);
  *a3 = 0;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v22);
  if ( v8 >= 0 )
  {
    QuickLinkDisplayCountSetting = GetQuickLinkDisplayCountSetting();
    if ( (unsigned int)WinSqmIsOptedIn(v11) )
    {
      if ( (unsigned int)SHWindowsPolicy(&POLID_DisableMFUTracking) || !(unsigned int)UAIsTrackingEnabledInRegistry(v12) )
        v13 = 0LL;
      else
        v13 = QuickLinkDisplayCountSetting;
      WinSqmSetDWORD(0LL, 8940LL, v13);
    }
    v14 = StrToID(L"ilShortcuts");
    v15 = 0;
    for ( i = DirectUI::Element::FindDescendent(a2, v14); v15 < v22; ++v15 )
    {
      if ( v7 >= QuickLinkDisplayCountSetting )
        break;
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**((_QWORD **)this + 26) + 128LL))(
             *((_QWORD *)this + 26),
             v15,
             v21) >= 0 )
      {
        if ( (int)QuickLinkTile::CreateAndInitialize(
                    i,
                    (const struct QUICK_LINK_INFO_PRIV *)v21,
                    (const unsigned __int16 **)this + 33,
                    *((struct IShellTaskScheduler **)this + 39),
                    &v23) >= 0 )
        {
          if ( (int)DirectUI::Element::Add(i, v23) < 0 )
            DirectUI::Element::Destroy(v23, 1);
          else
            ++v7;
        }
        FreeQuickLinkPrivInfo((struct QUICK_LINK_INFO_PRIV *)v21);
      }
    }
    v8 = SharingUI::_SyncAppSectionVisibility(v16, i, a3);
    if ( v8 >= 0 && *a3 )
    {
      v18 = StrToID(L"eAppListSeparator");
      Descendent = DirectUI::Element::FindDescendent(a2, v18);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qddd(*((_QWORD *)WPP_GLOBAL_Control + 12), 18LL, v9, this, v8, v22, v7);
  }
  return (unsigned int)v8;
}
