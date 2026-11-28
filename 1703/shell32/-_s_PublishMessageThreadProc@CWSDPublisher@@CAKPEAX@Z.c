/*
 * XREFs of ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x180323E20
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x180025700 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801B90B8 (WPP_SF_d.c)
 *     ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x18031B010 (--_GCPublishMessageAsyncContext@@QEAAPEAXI@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18031EFCC (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     _IsFileSharingOnForPrivateProfile @ 0x180321D14 (_IsFileSharingOnForPrivateProfile.c)
 */

__int64 __fastcall CWSDPublisher::_s_PublishMessageThreadProc(struct _GUID *a1)
{
  __int64 v2; // rcx
  HRESULT Instance; // eax
  int v4; // eax
  struct IObjectCollection *v6; // [rsp+30h] [rbp-28h] BYREF
  struct IPublicationServicesPublisher *ppv; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &ShellTask_WSDPublisher_PublishMessageThread_Start);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xA0u, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids);
  }
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( IsFileSharingOnForPrivateProfile() )
    {
      Instance = CoCreateInstance(
                   &CLSID_PublicationServices,
                   0LL,
                   1u,
                   &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                   (LPVOID *)&ppv);
      if ( Instance < 0 )
      {
        if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0xA2u,
            (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
            Instance);
        }
      }
      else
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IObjectCollection **))&a1[1].Data1)(
               *(_QWORD *)&a1[1].Data1,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v6) >= 0 )
        {
          v4 = PublishToAllPublishers(ppv, a1, v6, *(unsigned __int16 **)a1[1].Data4);
          if ( v4 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 4) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 12),
                0xA1u,
                (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids,
                v4);
            }
          }
          else
          {
            _TrayLoadInProc((__int128 *)&CLSID_PublishedItemsSSO, 3);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v6->lpVtbl->Release)(v6);
        }
        (*(void (__fastcall **)(struct IPublicationServicesPublisher *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    else if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xA3u, (__int64)&WPP_fe25f349c86f3303632f8a5d267d5223_Traceguids);
    }
    CoUninitialize();
  }
  if ( a1 )
    CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_WSDPublisher_PublishMessageThread_Stop);
  return 0LL;
}
