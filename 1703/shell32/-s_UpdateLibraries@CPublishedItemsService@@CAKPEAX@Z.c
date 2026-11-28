/*
 * XREFs of ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180338790
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800534B4 (-SHCoInitialize@@YAJXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 */

__int64 __fastcall CPublishedItemsService::s_UpdateLibraries(void *a1)
{
  CPublishedItemsService *v1; // rcx
  __int64 v2; // rcx
  HRESULT v3; // edi
  int v4; // ebx
  IShellItem *psiLibrary; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-10h] BYREF

  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_28988e3dff813a711b773d5bf369ba58_Traceguids);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v1, &ShellTask_PublishedItems_UpdateLibrariesThread_Start);
  v3 = SHCoInitialize();
  if ( v3 >= 0 )
  {
    if ( SHGetKnownFolderItem(
           &FOLDERID_UsersLibraries,
           KF_FLAG_DEFAULT,
           0LL,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             &BHID_EnumItems,
             &GUID_70629033_e363_4a28_a567_0db78006e6d7,
             &v8) >= 0 )
      {
        while ( 1 )
        {
          psiLibrary = 0LL;
          if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64 *, _BYTE *))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 1LL,
                 &v7,
                 v10) )
          {
            break;
          }
          v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, IShellItem **))v7)(
                 v7,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 &psiLibrary);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          if ( v4 )
            break;
          SHResolveLibrary(psiLibrary);
          ((void (__fastcall *)(IShellItem *))psiLibrary->lpVtbl->Release)(psiLibrary);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    if ( !v3 )
      CoUninitialize();
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_PublishedItems_UpdateLibrariesThread_Stop);
  return 0LL;
}
