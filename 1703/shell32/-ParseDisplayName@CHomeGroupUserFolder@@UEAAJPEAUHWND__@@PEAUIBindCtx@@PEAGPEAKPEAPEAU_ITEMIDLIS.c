/*
 * XREFs of ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18041ABD0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180044D7C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800564B4 (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?NextSegment@@YAJPEAPEBGPEAG_KH@Z @ 0x1800A6A84 (-NextSegment@@YAJPEAPEBGPEAG_KH@Z.c)
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x1800C3C9C (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     BindCtx_GetMode @ 0x1800C3E80 (BindCtx_GetMode.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18018F690 (-BindToObject@CHomeGroupUserFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEA.c)
 *     ?CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18041A05C (-CreateItemFromData@CHomeGroupUserFolder@@QEAAJPEBGPEAUIUsersFilesDescription@@W4TRIBIT@@PEAPEAU.c)
 *     ?GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18041A2F0 (-GetAttributesOf@CHomeGroupUserFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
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
  signed int Segment; // ebx
  const struct _ITEMIDLIST_RELATIVE *v11; // rax
  BOOL v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r14d
  HLOCAL v17; // r12
  __int64 v18; // r9
  LPVOID v19; // r14
  ITEMIDLIST *v20; // rdi
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-31h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-29h] BYREF
  void *v25; // [rsp+60h] [rbp-21h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-11h] BYREF

  *a6 = 0LL;
  if ( a5 )
    *a5 = 0;
  Segment = -2147467263;
  if ( (int)GetObjectFromBindCtx(a3, L"ParseOriginalItem", &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&punk) < 0 )
  {
    v25 = 0LL;
    GetObjectFromBindCtx(a3, L"UsersFilesDescription", &GUID_1e31cf5b_edc7_4a9a_8500_8ca0446b52e9, &v25);
    if ( v25 || (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096 )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( a4[v15] );
      v16 = v15 + 1;
      Segment = _AllocStringWorker<CTLocalAllocPolicy>(
                  v14,
                  v13,
                  0LL,
                  (unsigned int)(v15 + 1),
                  1LL,
                  (STRSAFE_LPWSTR *)&hMem);
      if ( Segment >= 0 )
      {
        pv = a4;
        v17 = hMem;
        Segment = NextSegment((const unsigned __int16 **)&pv, (unsigned __int16 *)hMem, v16, 0);
        if ( Segment >= 0 )
        {
          if ( (unsigned int)BindCtx_ContainsObject(a3, L"GHOSTED:1") )
            v18 = 1LL;
          else
            v18 = (unsigned int)BindCtx_ContainsObject(a3, L"GHOSTED:0")
                ? 2LL
                : (unsigned int)BindCtx_GetMode((__int64)a3, 0) == 4096;
          Segment = CHomeGroupUserFolder::CreateItemFromData(
                      (__int64)(this - 3),
                      (__int64)v17,
                      (__int64)v25,
                      v18,
                      &ppidl);
          if ( Segment >= 0 )
          {
            v19 = pv;
            if ( pv )
            {
              v20 = ppidl;
              Segment = CHomeGroupUserFolder::BindToObject(
                          (CHomeGroupUserFolder *)this,
                          (const struct _ITEMIDLIST_RELATIVE *)ppidl,
                          0LL,
                          &GUID_000214e6_0000_0000_c000_000000000046,
                          &hMem);
              if ( Segment >= 0 )
              {
                Segment = (*(__int64 (__fastcall **)(HLOCAL, HWND, struct IBindCtx *, LPVOID, _QWORD, LPVOID *, unsigned int *))(*(_QWORD *)hMem + 24LL))(
                            hMem,
                            a2,
                            a3,
                            v19,
                            0LL,
                            &pv,
                            a7);
                if ( Segment >= 0 )
                {
                  Segment = SHILCombine(v20, (const ITEMIDLIST *)pv, a6);
                  CoTaskMemFree(pv);
                }
                (*(void (__fastcall **)(HLOCAL))(*(_QWORD *)hMem + 16LL))(hMem);
              }
            }
            else
            {
              if ( a7 )
                CHomeGroupUserFolder::GetAttributesOf(
                  (CHomeGroupUserFolder *)this,
                  1u,
                  (const struct _ITEMID_CHILD **)&ppidl,
                  a7);
              v20 = 0LL;
              *a6 = (struct _ITEMIDLIST_RELATIVE *)ppidl;
            }
            CoTaskMemFree(v20);
          }
        }
        LocalFree(v17);
      }
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v25);
  }
  else
  {
    Segment = SHGetIDListFromObject(punk, &ppidl);
    if ( Segment >= 0 )
    {
      v11 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(this[9], ppidl, 0);
      v12 = !v11 || !*(_WORD *)v11;
      Segment = v12 ? 0x80004005 : 0;
      if ( !v12 )
        Segment = SHILClone(v11, a6);
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Segment;
}
