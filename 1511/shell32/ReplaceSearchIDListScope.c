/*
 * XREFs of ReplaceSearchIDListScope @ 0x1802462DC
 * Callers:
 *     ?OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z @ 0x1802636A0 (-OnInvoke@CTryHarderItemCustom@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z @ 0x180263860 (-OnInvoke@CTryHarderItemFolderID@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802650C8 (-_GetTryHarderKnownFolderIDList@CTryHarderItemComputer@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x1802B2A0C (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ @ 0x1803375F4 (-_MakeScopeIncludeSubfolders@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SHCreateSingleKindList @ 0x180500D04 (SHCreateSingleKindList.c)
 *     CloneChildFilters @ 0x180501870 (CloneChildFilters.c)
 */

__int64 __fastcall ReplaceSearchIDListScope(
        struct _ITEMIDLIST_RELATIVE *Src,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        _QWORD *a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  HRESULT Instance; // esi
  __int64 v13; // rax
  __int64 v14; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  GUID v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+7Ch] [rbp-84h]
  int v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD *v26; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v27[5]; // [rsp+D8h] [rbp-28h] BYREF

  *a7 = 0LL;
  memset_0(v19, 0, 0xB0uLL);
  v22 = a2;
  Instance = SHStrDupW(a4, &ppwsz);
  if ( Instance >= 0 )
  {
    v23 = -1;
    v24 = -1;
    if ( a5 )
    {
      v13 = *a5;
      v26 = a5;
      (*(void (__fastcall **)(_QWORD *))(v13 + 8))(a5);
    }
    if ( a6 )
    {
      v14 = *a6;
      v27[0] = (__int64)a6;
      (*(void (__fastcall **)(__int64 *))(v14 + 8))(a6);
    }
    v21 = FOLDERTYPEID_GenericSearchResults;
    Instance = SHCreateSingleKindList(v11, v10, &v25);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &CLSID_SearchIDListFactory,
                   0LL,
                   1u,
                   &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        Instance = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 24LL))(
                     *(_QWORD *)SecuritySet,
                     v19,
                     &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                     &v18);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, LPVOID *))(**(_QWORD **)SecuritySet + 40LL))(
                       *(_QWORD *)SecuritySet,
                       v18,
                       0LL,
                       &pv);
          if ( Instance >= 0 )
          {
            Instance = CloneChildFilters(Src, (struct _ITEMIDLIST_RELATIVE *)pv);
            CoTaskMemFree(pv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    CoTaskMemFree(ppwsz);
    SafeRelease<IUpdatableItemSet>((__int64 *)&v26);
    SafeRelease<IShellItemArray>(v27);
  }
  return (unsigned int)Instance;
}
