/*
 * XREFs of _lambda_53e375c7534062e89236c2bb3403b5c7_::operator() @ 0x180014FB4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___::Run @ 0x180014D40 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53e375c7534062e89236c2bb3403b5c7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ @ 0x180014F74 (-ResetGameControllerFocus@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z @ 0x1800516B4 (--0-$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@QEAA@AEBV01@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801F0690 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_53e375c7534062e89236c2bb3403b5c7_::operator()(__int64 a1)
{
  BroadcastDVRComponent *v2; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  HWND DesktopWindow; // rsi
  Windows::Media::Capture::Internal::ShellNotificationType v6; // ebp
  std::shared_ptr<BroadcastDVRActiveAppInfo> spGameAppInfo; // [rsp+38h] [rbp-30h] BYREF
  bool fNotificationSent; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spGameAppView; // [rsp+78h] [rbp+10h] BYREF

  spGameAppView.ptr_ = *(IApplicationView **)(*(_QWORD *)(a1 + 8) + 256LL);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spGameAppView);
  std::shared_ptr<PenWorkspace::Discover::AppUsageData>::shared_ptr<PenWorkspace::Discover::AppUsageData>(
    (std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)&spGameAppInfo,
    (const std::shared_ptr<PenWorkspace::Discover::AppUsageData> *)(*(_QWORD *)(a1 + 8) + 264LL));
  Ptr = spGameAppInfo._Ptr;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 391LL) )
  {
    DesktopWindow = GetDesktopWindow();
    fNotificationSent = 1;
  }
  else
  {
    if ( !spGameAppInfo._Ptr )
      goto LABEL_3;
    DesktopWindow = spGameAppInfo._Ptr->hWnd;
    fNotificationSent = (*((_DWORD *)spGameAppInfo._Ptr + 12) & 2) != 0;
  }
  if ( DesktopWindow )
  {
    if ( *(_DWORD *)a1 )
    {
      v6 = ShellNotificationType_SessionIdle;
    }
    else
    {
      v6 = ShellNotificationType_SessionResume;
      if ( !*(_DWORD *)(*(_QWORD *)(a1 + 8) + 360LL) )
        BroadcastDVRComponent::ResetGameControllerFocus(v2);
    }
    BroadcastDVRComponent::SendShellNotificationToDVR(
      *(BroadcastDVRComponent **)(a1 + 8),
      v6,
      DesktopWindow,
      0,
      0,
      &fNotificationSent);
    if ( fNotificationSent && !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 391LL) )
      *((_DWORD *)Ptr + 12) |= 2u;
  }
LABEL_3:
  if ( spGameAppInfo._Rep )
    std::_Ref_count_base::_Decref(spGameAppInfo._Rep);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spGameAppView);
}
