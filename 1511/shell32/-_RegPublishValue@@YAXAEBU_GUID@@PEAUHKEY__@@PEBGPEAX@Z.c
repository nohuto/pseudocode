/*
 * XREFs of ?_RegPublishValue@@YAXAEBU_GUID@@PEAUHKEY__@@PEBGPEAX@Z @ 0x180390CE0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegAllocDataW @ 0x1800C8AF4 (SHRegAllocDataW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     ?GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z @ 0x18038A798 (-GetObjectCollectionFromMessagePayload@@YAJAEBU_GUID@@PEBG1PEAPEAUIObjectCollection@@@Z.c)
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18038C5B0 (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 */

void __fastcall _RegPublishValue(
        const struct _GUID *a1,
        HKEY a2,
        const unsigned __int16 *a3,
        struct IPublicationServicesPublisher *a4)
{
  wchar_t *v8; // rbx
  wchar_t *v9; // rbx
  LPVOID pv; // [rsp+30h] [rbp-58h] BYREF
  struct IObjectCollection *v11; // [rsp+38h] [rbp-50h] BYREF

  if ( a3 )
  {
    if ( *a3 )
    {
      v8 = wcschr(a3, 0x5Fu);
      if ( v8 )
      {
        v9 = v8 + 1;
        if ( (int)SHRegAllocDataW(a2, 0LL, a3, 2u, &pv, 0LL) < 0 )
        {
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
          {
            WPP_SF_Sd(
              *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
              0x77u,
              (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
              v9);
          }
        }
        else
        {
          if ( (int)GetObjectCollectionFromMessagePayload(a1, 0LL, (const unsigned __int16 *)pv, &v11) < 0 )
          {
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 2) != 0 )
            {
              WPP_SF_Sd(
                *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
                0x76u,
                (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids,
                v9);
            }
          }
          else
          {
            PublishToAllPublishers(a4, a1, v11, v9);
            ((void (__fastcall *)(struct IObjectCollection *))v11->lpVtbl->Release)(v11);
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
}
