/*
 * XREFs of ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x1804211F0
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180420B40 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x180424D00 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x18041F9CC (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 */

__int64 __fastcall CSnapComponentTelemetry::SendSnapFillTypeEvent(
        const SnapLayoutHelpers::SMART_FILL_OUTPUT *pSmartFillOutput,
        SnapRegion snapRegion,
        ISnappedWindow *pSnapTarget)
{
  IApplicationView *ptr; // rbx
  HRESULT v6; // eax
  unsigned int v7; // ebx
  bool v8; // cf
  ISnappedWindow_vtbl *v9; // rax
  HWND__ *v11; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *pszStringData; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppUserModelId; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]
  SnapRegion v15; // [rsp+98h] [rbp+28h] BYREF
  SnapComponentTelemetry::SnapFillType v16; // [rsp+A0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+A8h] [rbp+38h] BYREF

  v15 = snapRegion;
  pSnapTarget->GetAppView(pSnapTarget, &spAppView);
  memset(&spszAppUserModelId, 0, sizeof(spszAppUserModelId));
  ptr = spAppView.ptr_;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  spszAppUserModelId._cchStringData = -1LL;
  spszAppUserModelId._cchStringDataCapacity = -1LL;
  v6 = ptr->GetAppUserModelId(ptr, &spszAppUserModelId._pszStringData);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = Geometry::operator==(&pSmartFillOutput->rcSnapRect, &pSmartFillOutput->rcDefaultSnapRect);
    v9 = pSnapTarget->__vftable;
    v16 = 2 - v8;
    v11 = v9->GetWindow(pSnapTarget);
    pszStringData = spszAppUserModelId._pszStringData;
    CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
      &v15,
      (const wchar_t **)&pszStringData,
      &v11,
      &v16,
      &pSmartFillOutput->fillRuleHorizontal,
      &pSmartFillOutput->fillRuleVertical,
      &pSmartFillOutput->fillEdgeHorizontal,
      &pSmartFillOutput->fillEdgeVertical);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCDu,
      "shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      v6);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppUserModelId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return v7;
}
