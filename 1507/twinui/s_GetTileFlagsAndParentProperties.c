/*
 * XREFs of s_GetTileFlagsAndParentProperties @ 0x1804E59A4
 * Callers:
 *     ?GetCycleCapable@CTileManager@@UEAAJPEBGPEAH11@Z @ 0x1804E53B0 (-GetCycleCapable@CTileManager@@UEAAJPEBGPEAH11@Z.c)
 *     ?SetCycleCapable@CTileManager@@UEAAJPEBGHHH@Z @ 0x1804E5570 (-SetCycleCapable@CTileManager@@UEAAJPEBGHHH@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18002A3B0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x1801BD408 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     s_CreateAppShortcutShellItem @ 0x1804E583C (s_CreateAppShortcutShellItem.c)
 */

__int64 __fastcall s_GetTileFlagsAndParentProperties(WCHAR *a1, ULONG *a2, bool *a3, _QWORD *a4)
{
  _WORD *QuadPart; // rsi
  int AsBoolWith; // ebx
  void *v10; // rdi
  __int64 v11; // r8
  void *v12; // rdi
  void *ppv[2]; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v15; // [rsp+40h] [rbp-40h] BYREF
  LARGE_INTEGER v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h]
  __int64 v18; // [rsp+70h] [rbp-10h]
  __int64 v19; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+D0h] [rbp+50h] BYREF
  void *v21; // [rsp+D8h] [rbp+58h] BYREF

  *a2 = 0;
  ppv[0] = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a3 )
    *a3 = 0;
  v16.QuadPart = 0LL;
  QuadPart = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  AsBoolWith = SHCreateItemInKnownFolder(
                 &FOLDERID_AppsFolder,
                 0x4000u,
                 a1,
                 &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                 ppv);
  if ( AsBoolWith >= 0 )
  {
    if ( (dword_1807323C0 & 1) == 0 )
    {
      dword_1807323C0 |= 1u;
      *(PROPERTYKEY *)byte_1807320E0 = PKEY_AppUserModel_IsDualMode;
      *(struct _tagpropertykey *)byte_1807320F4 = PKEY_AppUserModel_ParentID;
    }
    CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v19, 0LL);
    v10 = ppv[0];
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v19);
    AsBoolWith = (*(__int64 (__fastcall **)(void *, char *, __int64))(*(_QWORD *)v10 + 80LL))(v10, byte_1807320E0, 2LL);
    if ( AsBoolWith >= 0 )
    {
      if ( a3 )
      {
        v15 = PKEY_AppUserModel_IsDualMode;
        AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(
                       &v19,
                       (__int64)&v15,
                       v11,
                       a3);
      }
      if ( AsBoolWith >= 0 )
      {
        v15 = PKEY_AppUserModel_ParentID;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        v17 = -1LL;
        v18 = -1LL;
        CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&v19, (__int128 *)&v15, &v16);
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        QuadPart = (_WORD *)v16.QuadPart;
        if ( (int)s_CreateAppShortcutShellItem((unsigned __int16 *)a1, (unsigned __int16 *)v16.QuadPart, &v21) >= 0 )
        {
          CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v20, 0LL);
          v12 = v21;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v20);
          AsBoolWith = (*(__int64 (__fastcall **)(void *, __int128 *, __int64))(*(_QWORD *)v12 + 80LL))(
                         v12,
                         &PKEY_Tile_Flags,
                         1LL);
          if ( AsBoolWith >= 0 )
          {
            v15.pid = 14;
            v15.fmtid = (GUID)PKEY_Tile_Flags;
            AsBoolWith = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                           &v20,
                           (__int128 *)&v15,
                           0,
                           a2);
          }
          CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v20);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
    }
    CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&v19);
    if ( AsBoolWith >= 0 && a4 && QuadPart && *QuadPart )
    {
      v16.QuadPart = 0LL;
      v18 = 0LL;
      v17 = 0LL;
      *a4 = QuadPart;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  return (unsigned int)AsBoolWith;
}
