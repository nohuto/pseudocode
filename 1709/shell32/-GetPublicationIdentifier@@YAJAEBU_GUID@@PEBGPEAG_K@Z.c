/*
 * XREFs of ?GetPublicationIdentifier@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x18031B284
 * Callers:
 *     ?PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@@PEBG@Z @ 0x18031CB6C (-PublishToAllPublishers@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEAUIObjectCollection@.c)
 *     ?_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPEAPEAUIObjectArray@@@Z @ 0x18031E8C4 (-_GetCurrentOrLegacyCollection@@YAJPEAUIPublicationServicesListener@@AEBU_GUID@@PEBG2_NPEAPEAGPE.c)
 *     ?_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z @ 0x18031EE1C (-_GetPublishedItemCollection@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG_NPEAPEAUIObjectCollection@@@Z.c)
 *     ?_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescription@@PEAPEAUIObjectCollection@@@Z @ 0x18031EF6C (-_GetUserFileDescriptionForHomegroup@CWSDPublisher@@AEAAJAEBU_GUID@@_NPEAPEAUIUsersFilesDescript.c)
 *     ?_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z @ 0x180320620 (-_PublishMessageToOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x180320738 (-_PublishToHomegroup@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAV-$CSimplePointerArrayRelease@VCI.c)
 *     ?_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z @ 0x180320ED0 (-_RemoveMessageFromOfflineCache@CWSDPublisher@@AEAAJAEBU_GUID@@@Z.c)
 *     ?_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z @ 0x1803214F4 (-_UnpublishInternal@@YAJPEAUIPublicationServicesPublisher@@AEBU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z @ 0x18031D730 (-StringFromHgidWithoutBraces@@YAJAEBU_GUID@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetPublicationIdentifier(
        const struct _GUID *a1,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        void *a4)
{
  int v6; // ebx
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  pv = a4;
  *a3 = 0;
  if ( a2 && *a2 )
  {
    v6 = StringFromHgidWithoutBraces(a1, (unsigned __int16 **)&pv);
    if ( v6 >= 0 )
    {
      v6 = StringCchPrintfW(a3, 260LL, L"%s_%s", pv, a2);
      CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
