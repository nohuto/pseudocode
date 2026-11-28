/*
 * XREFs of ?_ExecuteConflictResolutionHandler@CErrorResolutionVerb@@AEAAJPEAUIShellItem@@@Z @ 0x1801927BC
 * Callers:
 *     ?Execute@CErrorResolutionVerb@@UEAAJXZ @ 0x180377D30 (-Execute@CErrorResolutionVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x1801BDA24 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     SHExtCoCreateInstanceCheckCategory @ 0x1802496C0 (SHExtCoCreateInstanceCheckCategory.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CEECC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x1803780A0 (-InitFromItem@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERT.c)
 *     ?GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PEAJ@Z @ 0x180379C3C (-GetSyncTransferStatusFromIndexer@@YAJPEBGPEAUISyncTransferStatus@@PEAW4SYNC_TRANSFER_STATUS@@PE.c)
 */

__int64 __fastcall CErrorResolutionVerb::_ExecuteConflictResolutionHandler(POINT *this, struct IShellItem *a2)
{
  HRESULT FileSystemOrPlaceholderPath; // ebx
  __int64 v5; // rax
  bool v6; // bl
  __int64 *v7; // rbx
  unsigned __int16 *v8; // rsi
  __int64 v9; // rdi
  HMONITOR v10; // rax
  int v12[2]; // [rsp+40h] [rbp-19h] BYREF
  enum SYNC_TRANSFER_STATUS v13[2]; // [rsp+48h] [rbp-11h] BYREF
  unsigned __int16 *v14; // [rsp+50h] [rbp-9h] BYREF
  __int64 v15; // [rsp+58h] [rbp-1h]
  __int64 v16; // [rsp+60h] [rbp+7h]
  GUID pguid; // [rsp+68h] [rbp+Fh] BYREF
  PROPVARIANT propvar; // [rsp+78h] [rbp+1Fh] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, &v14);
  if ( FileSystemOrPlaceholderPath >= 0 )
  {
    FileSystemOrPlaceholderPath = -2147023728;
    if ( (int)GetSyncTransferStatusFromIndexer(v14, 0LL, v13, v12) >= 0
      && v13[0] == STS_HASERROR
      && v12[0] == -2147218681 )
    {
      *(_QWORD *)v13 = 0LL;
      FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromItem(v13, a2);
      if ( FileSystemOrPlaceholderPath >= 0 )
      {
        propvar.vt = 0;
        pguid = GUID_NULL;
        FileSystemOrPlaceholderPath = CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
                                        v13,
                                        L"ConflictResolutionCLSID",
                                        &propvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
        {
          pguid = GUID_NULL;
          if ( propvar.vt )
            FileSystemOrPlaceholderPath = PropVariantToGUID(&propvar, &pguid);
          else
            FileSystemOrPlaceholderPath = -2147023728;
        }
        PropVariantClear(&propvar);
        if ( FileSystemOrPlaceholderPath >= 0 )
        {
          v5 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&CLSID_CachedFileUpdaterMergeHandler.Data1 )
            v5 = *(_QWORD *)pguid.Data4 - *(_QWORD *)CLSID_CachedFileUpdaterMergeHandler.Data4;
          *(_QWORD *)v12 = 0LL;
          v6 = v5 == 0;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
          FileSystemOrPlaceholderPath = SHExtCoCreateInstanceCheckCategory(
                                          &pguid,
                                          &CATID_FilePlaceholderMergeHandler,
                                          0LL,
                                          v6 ? 1 : 4,
                                          0,
                                          &GUID_d97b5aac_c792_433c_975d_35c4eadc7a9d,
                                          v12);
          if ( FileSystemOrPlaceholderPath >= 0 )
          {
            v7 = *(__int64 **)v12;
            v8 = v14;
            v9 = **(_QWORD **)v12;
            v10 = MonitorFromPoint(this[7], 2u);
            FileSystemOrPlaceholderPath = (*(__int64 (__fastcall **)(__int64 *, unsigned __int16 *, HMONITOR))(v9 + 32))(
                                            v7,
                                            v8,
                                            v10);
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
        }
      }
      CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)v13);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)FileSystemOrPlaceholderPath;
}
