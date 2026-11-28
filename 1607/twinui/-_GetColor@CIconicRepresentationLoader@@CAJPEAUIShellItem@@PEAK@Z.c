/*
 * XREFs of ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z @ 0x1803926F8
 * Callers:
 *     ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z @ 0x1803925A0 (-SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x180392800 (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800649FC (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 */

__int64 __fastcall CIconicRepresentationLoader::_GetColor(struct IShellItem *a1, LONG *a2)
{
  int v4; // ebx
  int v5; // eax
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v9, 0LL);
  v4 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v9, a1, 0, (__int64)&PKEY_Tile_Background, 1u);
  if ( v4 >= 0 )
  {
    v8 = 4;
    v7 = PKEY_Tile_Background;
    v5 = CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>((__int64)&v9, &v7, a2);
    *a2 |= 0xFF000000;
    v4 = v5;
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
  return (unsigned int)v4;
}
