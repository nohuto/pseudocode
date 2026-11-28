/*
 * XREFs of ?_s_PublishMessageThreadProc@CWSDPublisher@@CAKPEAX@Z @ 0x1803919A0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800CA994 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ??_GCPublishMessageAsyncContext@@QEAAPEAXI@Z @ 0x180388568 (--_GCPublishMessageAsyncContext@@QEAAPEAXI@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18038C5B0 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     sub_18038F6C8 @ 0x18038F6C8 (sub_18038F6C8.c)
 */

__int64 __fastcall CWSDPublisher::_s_PublishMessageThreadProc(struct _GUID *a1)
{
  HRESULT Instance; // eax
  int v3; // eax
  struct IObjectCollection *v5; // [rsp+30h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_PublishMessageThread_Start);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0xA0u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    if ( sub_18038F6C8() )
    {
      Instance = CoCreateInstance(
                   &CLSID_PublicationServices,
                   0LL,
                   1u,
                   &GUID_6feba27b_4c2e_4f9f_a5b0_ea0f5ceebfa2,
                   (LPVOID *)SecuritySet);
      if ( Instance < 0 )
      {
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          WPP_SF_d(
            *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
            0xA2u,
            (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
            Instance);
      }
      else
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IObjectCollection **))&a1[1].Data1)(
               *(_QWORD *)&a1[1].Data1,
               &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
               &v5) >= 0 )
        {
          v3 = PublishToAllPublishers(
                 *(struct IPublicationServicesPublisher **)SecuritySet,
                 a1,
                 v5,
                 *(unsigned __int16 **)a1[1].Data4);
          if ( v3 < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
            {
              WPP_SF_d(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0xA1u,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                v3);
            }
          }
          else
          {
            _TrayLoadInProc((__int128 *)&CLSID_PublishedItemsSSO, 3);
          }
          ((void (__fastcall *)(struct IObjectCollection *))v5->lpVtbl->Release)(v5);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 0xA3u, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids);
    }
    CoUninitialize();
  }
  if ( a1 )
    CPublishMessageAsyncContext::`scalar deleting destructor'((CPublishMessageAsyncContext *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_WSDPublisher_PublishMessageThread_Stop);
  return 0LL;
}
