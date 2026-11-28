/*
 * XREFs of ?TagLibraryWithUserSID@@YAJPEAUILibraryDescription@@W4TLWUSFLAGS@@@Z @ 0x1802CB788
 * Callers:
 *     ?_UpdateSIDsOnLibraries@@YAXXZ @ 0x1802CC7F4 (-_UpdateSIDsOnLibraries@@YAXXZ.c)
 *     ?SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUIShellItemArray@@3@Z @ 0x1804E1778 (-SaveLibrary@CLibrarySaveOperation@@QEAAJPEAUHWND__@@PEAUILibraryDescription@@W4SLTIFLAGS@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHGetUserSid @ 0x1800AB184 (SHGetUserSid.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TagLibraryWithUserSID(void *a1, char a2)
{
  int v4; // ebx
  BOOL v5; // edi
  int v6; // eax
  LPCWSTR pszStr2; // [rsp+30h] [rbp-50h] BYREF
  PROPERTYKEY v9; // [rsp+40h] [rbp-40h] BYREF
  LPCWSTR pszStr1; // [rsp+60h] [rbp-20h] BYREF
  __int64 v11; // [rsp+68h] [rbp-18h] BYREF

  v4 = SHGetUserSid(a1, (LPWSTR *)&pszStr1);
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    v4 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, __int64 *))(*(_QWORD *)a1 + 96LL))(
           a1,
           17LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           &v11);
    if ( v4 >= 0 )
    {
      v5 = 1;
      if ( (a2 & 6) != 0 )
      {
        v9 = PKEY_OwnerSID;
        v6 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
               &v11,
               (__int128 *)&v9,
               (unsigned __int16 **)&pszStr2);
        v4 = v6;
        if ( v6 < 0 )
        {
          if ( v6 == -2147023728 )
            v4 = 0;
        }
        else
        {
          v5 = 0;
        }
        if ( v4 >= 0 && !v5 && (a2 & 4) != 0 )
          v5 = StrCmpICW(pszStr1, pszStr2) != 0;
        CoTaskMemFree((LPVOID)pszStr2);
      }
      if ( v4 >= 0 )
      {
        if ( v5 )
        {
          LOWORD(v9.fmtid.Data1) = 31;
          *(_QWORD *)v9.fmtid.Data4 = pszStr1;
          v4 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)v11 + 48LL))(
                 v11,
                 &PKEY_OwnerSID,
                 &v9);
        }
        else
        {
          v4 = 1;
        }
        if ( v4 >= 0 && (a2 & 1) == 0 )
          v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)a1 + 144LL))(a1);
      }
    }
    LocalFree((HLOCAL)pszStr1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  }
  return (unsigned int)v4;
}
