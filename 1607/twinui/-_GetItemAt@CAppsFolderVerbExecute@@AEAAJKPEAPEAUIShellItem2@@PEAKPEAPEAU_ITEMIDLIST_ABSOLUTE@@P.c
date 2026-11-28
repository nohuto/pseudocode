/*
 * XREFs of ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803EBD68
 * Callers:
 *     ?_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ @ 0x1803EBCBC (-_DoOpenFileLocation@CAppsFolderVerbExecute@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18015B8FC (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOR.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x18015BAC8 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18015BBA0 (--$GetAsIDList@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180325618 (--$As@UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellIt.c)
 *     ?_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ @ 0x1803EBF38 (-_SelectionCount@CAppsFolderVerbExecute@@AEAAKXZ.c)
 */

__int64 __fastcall CAppsFolderVerbExecute::_GetItemAt(
        CAppsFolderVerbExecute *this,
        unsigned int a2,
        struct IShellItem2 **a3,
        unsigned int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  signed int AsUInt32With; // ebx
  __int64 v10; // rbx
  __int64 v12; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-71h] BYREF
  __int64 v14[2]; // [rsp+40h] [rbp-69h] BYREF
  __int128 v15; // [rsp+50h] [rbp-59h] BYREF
  int v16; // [rsp+60h] [rbp-49h]
  __int128 v17; // [rsp+70h] [rbp-39h] BYREF
  int v18; // [rsp+80h] [rbp-29h]
  __int128 v19; // [rsp+84h] [rbp-25h]
  int v20; // [rsp+94h] [rbp-15h]
  __int128 v21; // [rsp+98h] [rbp-11h]
  int v22; // [rsp+A8h] [rbp-1h]

  AsUInt32With = a2 >= CAppsFolderVerbExecute::_SelectionCount(this) ? 0x80070103 : 0;
  if ( a5 )
    *a5 = 0LL;
  v14[0] = 0LL;
  v13 = 0LL;
  if ( AsUInt32With >= 0 )
  {
    v10 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
    AsUInt32With = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v10 + 64LL))(v10, a2, v14);
    if ( AsUInt32With >= 0 )
    {
      AsUInt32With = Microsoft::WRL::ComPtr<IShellItem>::As<IShellItem2>(v14, (__int64 *)&v13);
      if ( AsUInt32With >= 0 )
      {
        v18 = 14;
        v17 = PKEY_AppUserModel_HostEnvironment;
        v20 = 10;
        v22 = 19;
        v19 = PKEY_AppUserModel_BestShortcut;
        v21 = PKEY_AppUserModel_ParentID;
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v12, 0LL);
        AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v12, v13, 1u, (__int64)&v17, 3u);
        if ( AsUInt32With >= 0 )
        {
          if ( a4 )
          {
            v16 = 14;
            v15 = PKEY_AppUserModel_HostEnvironment;
            AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                             &v12,
                             (__int64)&v15,
                             0,
                             a4);
          }
          if ( a5 )
          {
            v16 = 10;
            v15 = PKEY_AppUserModel_BestShortcut;
            AsUInt32With = CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
                             (__int64)&v12,
                             &v15,
                             (LPITEMIDLIST *)a5);
          }
          if ( AsUInt32With >= 0 )
            AsUInt32With = (**v13)(v13, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (__int64 *)a3);
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v12);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14);
  return (unsigned int)AsUInt32With;
}
