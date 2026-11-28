/*
 * XREFs of ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x180525C40
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180020440 (-EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     CreateCategoryArray @ 0x18050760C (CreateCategoryArray.c)
 */

__int64 __fastcall CBaseCategorizer::GetCategories(LPARAM lParam, int a2, struct ICategoryDescriptionArray **a3)
{
  void **v3; // r12
  struct ICategoryDescriptionArray **v4; // r13
  LPARAM v5; // r14
  int CategoryArray; // esi
  int v7; // r15d
  int v8; // edx
  LPARAM *v9; // rbx
  BOOL v10; // eax
  int v11; // r13d
  __int64 v12; // rcx
  struct _DPA *v13; // rbx
  __int64 (__fastcall ***v14)(void *, GUID *, struct ICategoryDescriptionArray **); // rdi
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF
  HDPA hdpa; // [rsp+80h] [rbp+48h] BYREF
  int v18; // [rsp+88h] [rbp+50h] BYREF
  struct ICategoryDescriptionArray **v19; // [rsp+90h] [rbp+58h]
  void *v20; // [rsp+98h] [rbp+60h] BYREF

  v19 = a3;
  *a3 = 0LL;
  v3 = (void **)(lParam + 104);
  v4 = a3;
  v5 = lParam;
  CategoryArray = 0;
  v7 = a2 != 0 ? 1 : -1;
  if ( !*(_QWORD *)(lParam + 104) )
  {
    v8 = *(_DWORD *)(lParam + 72);
    if ( v8 )
    {
      v9 = (LPARAM *)(lParam + 128);
      if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)(lParam + 128), v8) )
        return (unsigned int)-2147024882;
      *(_DWORD *)(v5 + 144) = v7;
      v16[0] = CBaseCategorizer::s_AddCategoryDescription;
      v16[1] = v5;
      CByteHashTable::EnumCallback(
        (CByteHashTable *)(v5 + 64),
        (int (*)(const unsigned __int8 *, unsigned int, const unsigned __int8 *, unsigned int, void *))CStructHashTable<unsigned long,unsigned long>::s_EnumCallback,
        v16);
      lParam = *v9;
      if ( *v9 )
        g_pfn_DPA_Sort((HDPA)lParam, CBaseCategorizer::s_CompareCategories, v5);
    }
    CategoryArray = CreateCategoryArray(lParam, (__int64 *)(v5 + 128), v3);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
  }
  if ( v7 != *(_DWORD *)(v5 + 144) && !*(_QWORD *)(v5 + 112) )
  {
    CategoryArray = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)*v3 + 24LL))(*v3, &v18);
    if ( CategoryArray < 0 )
      return (unsigned int)CategoryArray;
    hdpa = 0LL;
    v10 = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(&hdpa, v18);
    v11 = v18;
    v12 = (unsigned int)-!v10;
    CategoryArray = v12 & 0x8007000E;
    if ( v18 )
    {
      while ( CategoryArray >= 0 )
      {
        CategoryArray = (*(__int64 (__fastcall **)(void *, _QWORD, void **))(*(_QWORD *)*v3 + 32LL))(
                          *v3,
                          (unsigned int)(v11 - 1),
                          &v20);
        if ( CategoryArray >= 0 )
        {
          CategoryArray = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                            &hdpa,
                            v20);
          if ( CategoryArray < 0 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        if ( !--v11 )
          goto LABEL_17;
      }
    }
    else
    {
LABEL_17:
      if ( CategoryArray >= 0 )
        CategoryArray = CreateCategoryArray(v12, (__int64 *)&hdpa, (void **)(v5 + 112));
    }
    v13 = hdpa;
    if ( hdpa && !IsProcessShutdownInProgress() )
    {
      g_pfn_DPA_DestroyCallback(v13, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(0LL);
    }
    v4 = v19;
  }
  if ( CategoryArray >= 0 )
  {
    if ( v7 == *(_DWORD *)(v5 + 144) )
      v14 = (__int64 (__fastcall ***)(void *, GUID *, struct ICategoryDescriptionArray **))*v3;
    else
      v14 = *(__int64 (__fastcall ****)(void *, GUID *, struct ICategoryDescriptionArray **))(v5 + 112);
    return (unsigned int)(**v14)(v14, &GUID_406a66e8_0dc2_49e4_81e2_1f7a7da666db, v4);
  }
  return (unsigned int)CategoryArray;
}
