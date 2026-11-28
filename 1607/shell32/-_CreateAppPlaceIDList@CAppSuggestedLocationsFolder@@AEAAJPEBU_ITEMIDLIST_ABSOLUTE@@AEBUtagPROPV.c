/*
 * XREFs of ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803CE8EC
 * Callers:
 *     ?_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@PEAIH@Z @ 0x1803CEFD8 (-_InsertItemIntoDSA@CAppSuggestedLocationsFolderEnum@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROP.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x1803CE700 (-_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPrope.c)
 *     ?_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803CEB54 (-_CreateProbeIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_.c)
 *     ?_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803CEBF8 (-_CreatePropertyStoreOnIDList@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?s_CreateItemID@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPEAU_ITEMID_CHILD@@PEAUIMalloc@@@Z @ 0x1803CF290 (-s_CreateItemID@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBUNSITEM@@PEAUIPropertyStore@@PEAPE.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_CreateAppPlaceIDList(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        const struct tagPROPVARIANT *a3,
        int a4,
        struct _ITEMID_CHILD **a5)
{
  CAppSuggestedLocationsFolder *v9; // rcx
  int ProbeIDList; // ebx
  const struct _GUID *v11; // r8
  CAppSuggestedLocationsFolder *v12; // rcx
  __int64 v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+28h] [rbp-30h] BYREF
  int v17; // [rsp+30h] [rbp-28h]
  struct IPropertyStore *v18; // [rsp+40h] [rbp-18h] BYREF

  pv = 0LL;
  *a5 = 0LL;
  ProbeIDList = CAppSuggestedLocationsFolder::_CreateProbeIDList(this, a2, (struct _ITEMID_CHILD **)&pv);
  if ( ProbeIDList >= 0 )
  {
    ProbeIDList = CAppSuggestedLocationsFolder::_CreatePropertyStoreOnIDList(
                    v9,
                    (const struct _ITEMIDLIST_RELATIVE *)pv,
                    v11,
                    (void **)&v18);
    if ( ProbeIDList >= 0 )
    {
      v16 = 3;
      v17 = a4;
      ProbeIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, void *, __int16 *))v18->lpVtbl->SetValue)(
                      v18,
                      &PKEY_Order,
                      &v16);
      if ( ProbeIDList >= 0 )
      {
        if ( a3->vt )
          ProbeIDList = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, const struct tagPROPVARIANT *))v18->lpVtbl->SetValue)(
                          v18,
                          &PKEY_ItemNameDisplay,
                          a3);
        else
          CAppSuggestedLocationsFolder::_AddNameToPropertyStore(v12, (const ITEMIDLIST *)a2, v18);
        if ( ProbeIDList >= 0 )
          ProbeIDList = CItemIDFactory<NSITEM,602722783>::s_CreateItemID(v13, v18, a5, *((_QWORD *)this + 11));
      }
      ((void (__fastcall *)(struct IPropertyStore *))v18->lpVtbl->Release)(v18);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)ProbeIDList;
}
