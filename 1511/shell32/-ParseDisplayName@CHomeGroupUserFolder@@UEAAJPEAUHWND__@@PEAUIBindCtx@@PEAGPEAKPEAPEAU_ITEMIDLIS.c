/*
 * XREFs of ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804A4820
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_ContainsObject @ 0x1800DD860 (BindCtx_ContainsObject.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E1028 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x18010B230 (_ILIsParent.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x180119CDC (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180211560 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804A3B3C (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804A3E00 (-GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CHomeGroupUserFolder::ParseDisplayName(
        char **this,
        HWND a2,
        struct IBindCtx *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  int Segment; // esi
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edi
  __int64 v15; // r9
  LPVOID v16; // r13
  struct _ITEMIDLIST_ABSOLUTE *v17; // r14
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-41h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-39h] BYREF
  void *v22; // [rsp+60h] [rbp-31h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [rsp+68h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-21h] BYREF
  BOOL v25[2]; // [rsp+78h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  Segment = -2147467263;
  if ( (int)GetObjectFromBindCtx(a3, L"ParseOriginalItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) < 0 )
  {
    v22 = 0LL;
    GetObjectFromBindCtx(a3, L"UsersFilesDescription", &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, &v22);
    if ( v22 || (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096 )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( a4[v13] );
      v14 = v13 + 1;
      Segment = _AllocStringWorker<CTLocalAllocPolicy>(
                  (void *)1,
                  v12,
                  0LL,
                  (unsigned int)(v13 + 1),
                  1LL,
                  (void **)&ppidl);
      if ( Segment >= 0 )
      {
        pv = a4;
        Segment = NextSegment((const unsigned __int16 **)&pv, &ppidl->mkid.cb, v14, 0);
        if ( Segment >= 0 )
        {
          if ( (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"GHOSTED:1") )
            v15 = 1LL;
          else
            v15 = (unsigned int)BindCtx_ContainsObject((__int64)a3, (__int64)L"GHOSTED:0")
                ? 2LL
                : (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096;
          Segment = CHomeGroupUserFolder::CreateItemFromData(
                      (__int64)(this - 3),
                      (__int64)ppidl,
                      (__int64)v22,
                      v15,
                      &v23);
          if ( Segment >= 0 )
          {
            v16 = pv;
            if ( pv )
            {
              v17 = v23;
              Segment = CHomeGroupUserFolder::BindToObject(
                          (CHomeGroupUserFolder *)this,
                          v23,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          (void **)v25);
              if ( Segment >= 0 )
              {
                Segment = (*(__int64 (__fastcall **)(_QWORD, HWND, struct IBindCtx *, LPVOID, _QWORD, LPVOID *, unsigned int *))(**(_QWORD **)v25 + 24LL))(
                            *(_QWORD *)v25,
                            a2,
                            a3,
                            v16,
                            0LL,
                            &pv,
                            a7);
                if ( Segment >= 0 )
                {
                  Segment = SHILCombine((const ITEMIDLIST *)v17, (const ITEMIDLIST *)pv, a6);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v25 + 16LL))(*(_QWORD *)v25);
              }
            }
            else
            {
              if ( a7 )
                CHomeGroupUserFolder::GetAttributesOf((CHomeGroupUserFolder *)this, 1u, &v23, a7);
              v17 = 0LL;
              *a6 = v23;
            }
            CoTaskMemFree(v17);
          }
        }
        LocalFree(ppidl);
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v22);
  }
  else
  {
    Segment = SHGetIDListFromObject(punk, &ppidl);
    if ( Segment >= 0 )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[9], ppidl, 0);
      if ( v11 && *(_WORD *)v11 )
        Segment = SHILClone(v11, a6);
      else
        Segment = -2147467259;
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Segment;
}
