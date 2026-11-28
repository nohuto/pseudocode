/*
 * XREFs of ?SendSnapFillTypeEvent@CSnapComponentTelemetry@@SAJAEBUSMART_FILL_OUTPUT@SnapLayoutHelpers@@W4SnapRegion@@PEAUISnappedWindow@@@Z @ 0x18003BDB0
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180503780 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 * Callees:
 *     ??$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@AEBW445@AEBW4Edge@5@AEBW465@@CSnapComponentTelemetry@@SAXAEAW4SnapRegion@@$$QEAPEBG$$QEAPEAUHWND__@@$$QEAW4SnapFillType@SnapComponentTelemetry@@AEBW4FillRule@SnapLayoutHelpers@@4AEBW4Edge@6@5@Z @ 0x18003BEE8 (--$SnapFillType@AEAW4SnapRegion@@PEBGPEAUHWND__@@W40SnapComponentTelemetry@@AEBW4FillRule@SnapLa.c)
 *     ?GetVirtualDesktopPinnedApps@MultitaskingData@@UEAA?AV?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@XZ @ 0x180044110 (-GetVirtualDesktopPinnedApps@MultitaskingData@@UEAA-AV-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@.c)
 *     ?GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ @ 0x18005D4C0 (-GetWindow@CSnappedWindow@@UEBAPEAUHWND__@@XZ.c)
 *     ?GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z @ 0x18009F330 (-GetAppUserModelId@CWinRTApplicationView@@UEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapComponentTelemetry::SendSnapFillTypeEvent(__int64 a1, int a2, CSnappedWindow *a3)
{
  void (__fastcall *v5)(CSnappedWindow *, CWinRTApplicationView **); // rax
  CWinRTApplicationView *v6; // rdi
  __int64 (__fastcall *v7)(CWinRTApplicationView *__hidden, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  unsigned int v9; // edi
  bool v10; // cf
  __int64 v11; // rax
  HWND (__fastcall *v12)(CSnappedWindow *__hidden); // rax
  HWND Window; // rax
  int v15; // [rsp+20h] [rbp-50h]
  HWND v16; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v17; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-20h] BYREF
  __int64 v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  int v22; // [rsp+98h] [rbp+28h] BYREF
  int v23; // [rsp+A0h] [rbp+30h] BYREF
  CWinRTApplicationView *v24; // [rsp+A8h] [rbp+38h] BYREF

  v22 = a2;
  v5 = *(void (__fastcall **)(CSnappedWindow *, CWinRTApplicationView **))(*(_QWORD *)a3 + 112LL);
  if ( (char *)v5 == (char *)MultitaskingData::GetVirtualDesktopPinnedApps )
    MultitaskingData::GetVirtualDesktopPinnedApps(a3, &v24);
  else
    v5(a3, &v24);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v6 = v24;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  v19 = -1LL;
  v20 = -1LL;
  v7 = *(__int64 (__fastcall **)(CWinRTApplicationView *__hidden, unsigned __int16 **))(*(_QWORD *)v6 + 112LL);
  if ( v7 == CWinRTApplicationView::GetAppUserModelId )
    AppUserModelId = CWinRTApplicationView::GetAppUserModelId(v6, &v18);
  else
    AppUserModelId = v7(v6, &v18);
  v9 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCD,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\SnapComponentTelemetry.h",
      (const char *)(unsigned int)AppUserModelId,
      v15);
  }
  else
  {
    v10 = (unsigned __int8)Geometry::operator==(a1 + 32, a1 + 16) != 0;
    v11 = *(_QWORD *)a3;
    v23 = 2 - v10;
    v12 = *(HWND (__fastcall **)(CSnappedWindow *__hidden))(v11 + 80);
    if ( v12 == CSnappedWindow::GetWindow )
      Window = CSnappedWindow::GetWindow(a3);
    else
      Window = v12(a3);
    v16 = Window;
    v17 = v18;
    CSnapComponentTelemetry::SnapFillType<enum SnapRegion &,unsigned short const *,HWND__ *,enum SnapComponentTelemetry::SnapFillType,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::FillRule const &,enum SnapLayoutHelpers::Edge const &,enum SnapLayoutHelpers::Edge const &>(
      (unsigned int)&v22,
      (unsigned int)&v17,
      (unsigned int)&v16,
      (unsigned int)&v23,
      a1,
      a1 + 4,
      a1 + 8,
      a1 + 12);
    v9 = 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v18);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v24);
  return v9;
}
