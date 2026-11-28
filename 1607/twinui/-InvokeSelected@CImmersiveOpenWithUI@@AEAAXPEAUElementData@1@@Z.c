/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180394EC8
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180395A60 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180393B3C (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?Instance@OpenWithTelemetry@@KAPEAV1@XZ @ 0x180394BB0 (-Instance@OpenWithTelemetry@@KAPEAV1@XZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180395308 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x180397170 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180397488 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18039A508 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18039B1B0 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  const struct _GUID *v2; // rsi
  wil::TraceLoggingProvider *v5; // rax
  const unsigned __int16 *v6; // rbx
  OpenWithTelemetry *v7; // rcx
  unsigned int v8; // ebp
  unsigned int v9; // esi
  bool v10; // zf
  __int64 v11; // rbx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const struct _GUID *)(*((_QWORD *)this + 205) + 8LL);
  v5 = OpenWithTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v5) )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 40);
    OpenWithTelemetry::Instance();
    OpenWithTelemetry::TileInvoked_(v7, v6, v2);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 8) + 288LL))(*((_QWORD *)this + 8));
  v8 = 2;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 25), *((struct DirectUI::Element **)this + 27)) )
  {
    v9 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 21),
              *((struct DirectUI::Element **)this + 27)) )
  {
    v9 = 4;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 23),
              *((struct DirectUI::Element **)this + 27)) )
  {
    v9 = 5;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 22),
              *((struct DirectUI::Element **)this + 27)) )
  {
    v9 = 7;
  }
  else
  {
    v9 = 2;
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 24), *((struct DirectUI::Element **)this + 27)) )
      v9 = 8;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 27)) )
    v9 = 3;
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v9 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 27));
    if ( v9 != 4 )
      *((_BYTE *)this + 501) = 1;
  }
  if ( *((_BYTE *)this + 500) )
    v8 = (~*((_BYTE *)a2 + 16) & 2u) >> 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  v10 = (*((_BYTE *)this + 488) & 4) == 0;
  *((_BYTE *)this + 498) = 1;
  if ( v10 || v9 == 3 )
  {
    v12 = 0LL;
    v11 = *((_QWORD *)this + 39);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v12) >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)a2, (IUnknown *)this + 3);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, a2);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, v12);
      IUnknown_SetSite(*(IUnknown **)a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_InvokeApp);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  CImmersiveOpenWithUI::_OnClose(this, v9, v8, *(_QWORD *)a2);
}
