/*
 * XREFs of ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x1804E3A58
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x1804E90D8 (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1804E9780 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x1804E30EC (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 *     ?CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z @ 0x1804E399C (-CreateHistoryKeyForExplorer@@YAJPEBG0KPEAPEAUHKEY__@@@Z.c)
 *     ?CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804E8330 (-CreateInstance@CSearchStringComparer@@SAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateMruList(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        HKEY hKey,
        void **a6)
{
  int v10; // esi
  int v11; // eax
  const struct _GUID *v12; // rdx
  HKEY v13; // rcx
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  void *v16; // [rsp+38h] [rbp-8h] BYREF

  v15 = 0LL;
  v10 = CMruLongList_CreateInstance(0LL, &GUID_714629e5_da8f_49cd_ad14_605b09744c4a, &v15);
  if ( v10 >= 0 )
  {
    hKey = 0LL;
    if ( a2 )
      v11 = CreateHistoryKeyForPackageIfEnabled(a2, a3, a4, 0x2001Fu, &hKey);
    else
      v11 = CreateHistoryKeyForExplorer(a3, a4, 131103LL, &hKey);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      v10 = CSearchStringComparer::CreateInstance(a1, v12, &v16);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HKEY, _QWORD, void *))(*(_QWORD *)v15 + 80LL))(
                v15,
                200LL,
                0LL,
                hKey,
                0LL,
                v16);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v15)(
                  v15,
                  &GUID_d2c22919_91f5_4284_8807_58a2d64e561c,
                  a6);
      }
      if ( v16 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v13 = hKey;
    hKey = 0LL;
    if ( v13 )
      RegCloseKey(v13);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v10;
}
