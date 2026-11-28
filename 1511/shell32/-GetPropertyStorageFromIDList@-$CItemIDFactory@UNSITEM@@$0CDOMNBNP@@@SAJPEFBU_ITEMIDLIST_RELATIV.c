/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2088
 * Callers:
 *     ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2B6C (-_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetPropertyStorage@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1802E2038 (-GetPropertyStorage@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAPEFBUtagSERIALIZEDPROPSTORAGE@@PEFB.c)
 */

__int64 __fastcall CItemIDFactory<NSITEM,602722783>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3)
{
  HRESULT v4; // esi
  unsigned __int16 *PropertyStorage; // rbp
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  void *ppv; // [rsp+28h] [rbp-30h] BYREF

  v4 = -2147024809;
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      PropertyStorage = CItemIDFactory<NSITEM,602722783>::GetPropertyStorage(a1, &v7);
      if ( PropertyStorage )
      {
        v4 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                 ppv,
                 PropertyStorage,
                 v7);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
            if ( v4 >= 0 )
              v4 = (**(__int64 (__fastcall ***)(void *, GUID *, _QWORD *))ppv)(
                     ppv,
                     &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917,
                     a3);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
      }
    }
  }
  return (unsigned int)v4;
}
