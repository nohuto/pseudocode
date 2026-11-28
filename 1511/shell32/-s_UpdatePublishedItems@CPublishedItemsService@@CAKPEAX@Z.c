/*
 * XREFs of ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180370030
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHChangeNotifySuspendResume @ 0x180096640 (SHChangeNotifySuspendResume.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     CWSDPublisher_CreateInstance @ 0x180392180 (CWSDPublisher_CreateInstance.c)
 *     IUnknown_ResolveItem @ 0x180432F50 (IUnknown_ResolveItem.c)
 *     ?PublishUsersFoldersToSelf@@YAX_N@Z @ 0x180562FD8 (-PublishUsersFoldersToSelf@@YAX_N@Z.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdatePublishedItems(void *a1)
{
  char v1; // bp
  HRESULT v2; // esi
  int v3; // ebx
  bool v4; // cl
  LPITEMIDLIST v5; // rcx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  v1 = (char)a1;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0xFu, (__int64)&WPP_233039298a162bf3ab717bda22157054_Traceguids);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Start);
  if ( SHGetKnownFolderPath(&FOLDERID_Profile, 0x4000u, 0LL, &ppszPath) >= 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0x10u, (__int64)&WPP_233039298a162bf3ab717bda22157054_Traceguids);
    IsPathSharedW(ppszPath, 1LL);
    CoTaskMemFree(ppszPath);
  }
  v2 = SHCoInitialize();
  if ( v2 >= 0 )
  {
    if ( (int)CWSDPublisher_CreateInstance(0LL, &GUID_065e74c3_6872_44cb_b894_cfec1284f23f, &v9) >= 0 )
    {
      IUnknown_ResolveItem(v9, 0LL, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    if ( v1 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
        WPP_SF_(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          0x11u,
          (__int64)&WPP_233039298a162bf3ab717bda22157054_Traceguids);
      v3 = 0;
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_Libraries, 0, 0LL, &ppidl) >= 0 )
        v3 = SHChangeNotifySuspendResume(1, ppidl, 0);
      PublishUsersFoldersToSelf(v4);
      v5 = ppidl;
      if ( ppidl )
      {
        if ( v3 )
        {
          SHChangeNotifySuspendResume(0, ppidl, 0);
          v5 = ppidl;
        }
        CoTaskMemFree(v5);
      }
    }
    if ( !v2 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTask_PublishedItems_UpdatePublishedItemsThread_Stop);
  return 0LL;
}
