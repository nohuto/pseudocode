/*
 * XREFs of ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1801B6424
 * Callers:
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x180089C14 (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801B5FEC (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSwitchController::s_SQMSmartRestart(IImmersiveApplication *pApp)
{
  IImmersiveApplication_vtbl *v2; // rax
  IImmersiveApplication_vtbl *v3; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+48h] [rbp-38h] BYREF
  _SQM_STREAM_ENTRY_EX rgStreamRow[2]; // [rsp+60h] [rbp-20h] BYREF

  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  v2 = pApp->__vftable;
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( v2->GetApplicationId(pApp, &spszAppId._pszStringData) >= 0 )
  {
    memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
    v3 = pApp->__vftable;
    spszPackageFullName._cchStringData = -1LL;
    spszPackageFullName._cchStringDataCapacity = -1LL;
    if ( v3->GetPackageId(pApp, 1, &spszPackageFullName._pszStringData) >= 0 )
    {
      memset_0(rgStreamRow, 0, sizeof(rgStreamRow));
      WinSqmCreateStringStreamEntryEx(rgStreamRow, spszAppId._pszStringData);
      WinSqmCreateStringStreamEntryEx(&rgStreamRow[1], spszPackageFullName._pszStringData);
      WinSqmAddToStreamEx(0LL, 12556LL, 2LL, rgStreamRow, 0);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
}
