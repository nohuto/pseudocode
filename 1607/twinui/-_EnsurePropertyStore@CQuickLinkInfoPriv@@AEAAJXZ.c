/*
 * XREFs of ?_EnsurePropertyStore@CQuickLinkInfoPriv@@AEAAJXZ @ 0x1804DAB08
 * Callers:
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1804D9FC8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$SetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEBQEBGK@Z @ 0x1804D9440 (--$SetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 */

__int64 __fastcall CQuickLinkInfoPriv::_EnsurePropertyStore(void **ppv)
{
  int v1; // edi
  int v3; // r9d
  void *v4; // r8
  int v5; // r9d
  void *v6; // r8
  PROPERTYKEY v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( !*ppv )
  {
    v1 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( v1 >= 0 )
    {
      v3 = *((_DWORD *)ppv + 16);
      if ( v3 )
      {
        v4 = ppv[9];
        v8[0] = PKEY_DataObjectFormat;
        v1 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               (__int64 *)ppv,
               (__int64)v8,
               (__int64)v4,
               v3);
      }
      if ( v1 < 0 )
        goto LABEL_9;
      v5 = *((_DWORD *)ppv + 17);
      if ( v5 )
      {
        v6 = ppv[10];
        v8[0].fmtid = (GUID)PKEY_AppContract_SupportedFileTypes;
        v8[0].pid = 7;
        v1 = CPropertyStoreHelperBase<IPropertyStore>::SetStringVector<_tagpropertykey>(
               (__int64 *)ppv,
               (__int64)v8,
               (__int64)v6,
               v5);
      }
      if ( v1 < 0 )
LABEL_9:
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)ppv);
    }
  }
  return (unsigned int)v1;
}
