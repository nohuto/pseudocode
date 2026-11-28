/*
 * XREFs of ?GetPropertyStorageFromIDList@?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805133B4
 * Callers:
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180217890 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180512D70 (-BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180513C38 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CItemIDFactory<DELEGATEBASEITEM,597942229>::GetPropertyStorageFromIDList(
        unsigned __int16 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int16 *v5; // r9
  HRESULT v6; // esi
  unsigned int v7; // r15d
  unsigned __int16 *v8; // rbp
  void *ppv; // [rsp+50h] [rbp+8h] BYREF

  v5 = a1;
  v6 = -2147024809;
  if ( !a1 || !a3 )
    return (unsigned int)v6;
  *a3 = 0LL;
  if ( *a1 < 0x12u )
  {
    v5 = 0LL;
  }
  else if ( *(_DWORD *)(a1 + 3) != 597942229 || *a1 < (unsigned __int64)a1[5] + 18 )
  {
    goto LABEL_6;
  }
  if ( v5 && v5[5] )
  {
    v7 = v5[5];
    v8 = v5 + 9;
    goto LABEL_7;
  }
LABEL_6:
  v7 = (unsigned int)ppv;
  v8 = 0LL;
LABEL_7:
  if ( v8 )
  {
    v6 = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, unsigned __int16 *, _QWORD))(*(_QWORD *)ppv + 32LL))(ppv, v8, v7);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a2, a3);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
