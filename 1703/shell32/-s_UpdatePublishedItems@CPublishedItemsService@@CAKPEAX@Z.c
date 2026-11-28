/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180338940
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     SHChangeNotifySuspendResume @ 0x1800BA300 (SHChangeNotifySuspendResume.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     IUnknown_ResolveItem @ 0x18020CBA0 (IUnknown_ResolveItem.c)
 *     CWSDPublisher_CreateInstance @ 0x1803245C0 (CWSDPublisher_CreateInstance.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x1804B1D08 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(void *a1)
{
  char v1; // bl
  CPublishedItemsService *v2; // rcx
  LPITEMIDLIST v3; // rcx
  HRESULT v4; // edi
  int v5; // ebx
  bool v6; // cl
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-18h] BYREF

  v1 = (char)a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xFu, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v2, &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
    }
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v4 = SHCoInitialize();
  if ( v4 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, (void **)&v10) >= 0 )
    {
      IUnknown_ResolveItem(v10, 0LL, 0LL);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
    }
    if ( v1 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x11u, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
      }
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
