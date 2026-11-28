/*
 * XREFs of ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0
 * Callers:
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IUnknown_SaveToStream @ 0x1800DD360 (IUnknown_SaveToStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?QIInner@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D6F98 (-QIInner@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x1803F933C (--$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCApplicationTileInf.c)
 *     ?RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z @ 0x1803FBA20 (-RegisterSecondaryTileForPushNotificationsHelper@CPackageInformation@@QEAAXPEBG00_N@Z.c)
 *     ?CreateShortcutStreamInStagingFolder@@YAJPEBGPEAPEAUIStream@@@Z @ 0x18058D2F4 (-CreateShortcutStreamInStagingFolder@@YAJPEBGPEAPEAUIStream@@@Z.c)
 */

void __fastcall CSecondaryTileFile::SaveSecondaryTile(CSecondaryTileFile *this, struct IWpnSettingsEndpoint **a2)
{
  __int64 v4; // rcx
  int v5; // r15d
  _QWORD *v6; // rax
  __int64 (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  IStream *v8; // rsi
  PROPERTYKEY v9; // [rsp+30h] [rbp-79h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-59h] BYREF
  IStream *ppstm; // [rsp+58h] [rbp-51h] BYREF
  __int64 v12; // [rsp+60h] [rbp-49h] BYREF
  unsigned __int16 *v13; // [rsp+68h] [rbp-41h] BYREF
  __int64 v14; // [rsp+70h] [rbp-39h]
  __int64 v15; // [rsp+78h] [rbp-31h]
  unsigned __int16 *v16; // [rsp+80h] [rbp-29h] BYREF
  __int64 v17; // [rsp+88h] [rbp-21h]
  __int64 v18; // [rsp+90h] [rbp-19h]
  unsigned __int16 *v19; // [rsp+98h] [rbp-11h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-9h]
  __int64 v21; // [rsp+A8h] [rbp-1h]
  unsigned __int16 *v22; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+Fh]
  __int64 v24; // [rsp+C0h] [rbp+17h]

  v13 = 0LL;
  v9 = PKEY_AppUserModel_ID;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
              (_QWORD *)this + 1,
              (__int128 *)&v9,
              &v13) >= 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
    v5 = CPropertyStoreHelperBase<IPropertyStore>::QIInner(
           (_QWORD *)this + 1,
           (__int64)&GUID_0000010b_0000_0000_c000_000000000046,
           &v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, *((_QWORD *)this + 2), 0LL);
      if ( v5 >= 0 )
      {
        v22 = 0LL;
        v9 = PKEY_AppUserModel_PackageFullName;
        v23 = 0LL;
        v24 = 0LL;
        v16 = 0LL;
        v17 = 0LL;
        v18 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
        v23 = -1LL;
        v24 = -1LL;
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                    (_QWORD *)this + 1,
                    (__int128 *)&v9,
                    &v22) >= 0 )
        {
          v9.pid = 19;
          v9.fmtid = (GUID)PKEY_AppUserModel_ParentID;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          v17 = -1LL;
          v18 = -1LL;
          if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                      (_QWORD *)this + 1,
                      (__int128 *)&v9,
                      &v16) >= 0 )
            CPackageInformation::RegisterSecondaryTileForPushNotificationsHelper(a2, v22, v13, v16, 0);
        }
        if ( *((_BYTE *)this + 40) )
        {
          v6 = Microsoft::WRL::Details::Make<CApplicationTileInformation>(&ppstm);
          v7 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v6;
          *v6 = 0LL;
          v8 = ppstm;
          v10 = v7;
          if ( ppstm )
          {
            ppstm = 0LL;
            ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
          }
          if ( v7
            && ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v7)[4])(
                 v7,
                 *((_QWORD *)this + 1)) >= 0 )
          {
            v19 = 0LL;
            v9 = PKEY_AppUserModel_ID;
            v20 = 0LL;
            v21 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            v20 = -1LL;
            v21 = -1LL;
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        (_QWORD *)this + 1,
                        (__int128 *)&v9,
                        &v19) >= 0 )
            {
              ppstm = 0LL;
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
              if ( (int)CreateShortcutStreamInStagingFolder(v19, &ppstm) >= 0 )
                IUnknown_SaveToStream((__int64)ppstm, 1u, v7);
              Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
      Template_zq(v4, &TileManagement_AppTileInfo_Revert_Create, v13, v5);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
