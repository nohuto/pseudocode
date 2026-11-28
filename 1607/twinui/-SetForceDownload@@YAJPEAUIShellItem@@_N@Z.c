/*
 * XREFs of ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x1802D4850
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1802D48F4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1802D1664 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_1802D1664.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetForceDownload(struct IShellItem *a1, char a2)
{
  int v3; // ebx
  __int16 v5; // [rsp+28h] [rbp-20h] BYREF
  __int16 v6; // [rsp+30h] [rbp-18h]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1, 4u);
  if ( v3 >= 0 )
  {
    v5 = 11;
    if ( a2 )
      v6 = -1;
    else
      v6 = 0;
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int16 *))(*(_QWORD *)v7 + 48LL))(
           v7,
           &PKEY_ExecuteAssociations_ForceDownload,
           &v5);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v7);
  return (unsigned int)v3;
}
