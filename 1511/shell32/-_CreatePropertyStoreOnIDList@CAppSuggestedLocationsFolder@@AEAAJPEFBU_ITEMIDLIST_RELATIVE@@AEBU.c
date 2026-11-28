/*
 * XREFs of ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2B6C
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802E2834 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2088 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIV.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreatePropertyStoreOnIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _GUID *a3,
        void **a4)
{
  int PropertyStorageFromIDList; // esi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  PropertyStorageFromIDList = CItemIDFactory<NSITEM,602722783>::GetPropertyStorageFromIDList(
                                (unsigned __int16 *)a2,
                                (__int64)a2,
                                &v7);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    if ( PropertyStorageFromIDList >= 0 )
      PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v7)(
                                    v7,
                                    &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                    a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
