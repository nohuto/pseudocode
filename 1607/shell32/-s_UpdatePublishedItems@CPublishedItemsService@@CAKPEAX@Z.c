/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x1803CB5D0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotifySuspendResume @ 0x1800892A0 (SHChangeNotifySuspendResume.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18027ADA4 (WPP_SF_.c)
 *     CWSDPublisher_CreateInstance @ 0x1803B9B20 (CWSDPublisher_CreateInstance.c)
 *     IUnknown_ResolveItem @ 0x1804519A8 (IUnknown_ResolveItem.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x18052F180 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(void *a1)
{
  char v1; // bl
  CDefView *v2; // rcx
  LPITEMIDLIST v3; // rcx
  HRESULT v4; // edi
  int v5; // ebx
  bool v6; // cl
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-20h] BYREF
  void *v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char)a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v2, &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, &v10) >= 0 )
    {
      IUnknown_ResolveItem(v10, 0LL, 0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
      v5 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v5 = SHChangeNotifySuspendResume(1, ppidl, 0);
      PublishUsersFoldersToSelf(v6);
      v3 = ppidl;
      if ( ppidl )
      {
        if ( v5 )
        {
          SHChangeNotifySuspendResume(0, ppidl, 0);
          v3 = ppidl;
        }
        CoTaskMemFree(v3);
      }
    }
    if ( !v4 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v3, &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop);
  return 0LL;
}
