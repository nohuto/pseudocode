/*
 * XREFs of ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18010CC54
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x18010BE30 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180110E80 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     sub_180109A80 @ 0x180109A80 (sub_180109A80.c)
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x18010CAF0 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DPA_InsertPtr @ 0x18011B790 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x1802E77B4 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

void __fastcall CAppResolverCacheBuilder::_FillFolderCache(
        CAppResolverCacheBuilder *this,
        __int64 a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // r12
  __int64 v10; // r15
  const ITEMIDLIST *v11; // rdx
  HRESULT v12; // eax
  HDPA v13; // rdi
  struct _DPA *v14; // rbx
  _DWORD *v15; // r15
  __int64 v16; // r12
  const ITEMIDLIST *v17; // rdx
  struct _DPA *v18; // rcx
  int ppv; // [rsp+20h] [rbp-E0h]
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD *v21; // [rsp+48h] [rbp-B8h]
  __int64 v22; // [rsp+50h] [rbp-B0h]
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  HDPA v27; // [rsp+78h] [rbp-88h] BYREF
  struct IShellFolder *v28; // [rsp+80h] [rbp-80h] BYREF
  __int64 v29; // [rsp+88h] [rbp-78h] BYREF
  const struct _ITEMID_CHILD **v30; // [rsp+90h] [rbp-70h] BYREF
  int (__fastcall *v31)(const struct _ITEMID_CHILD *, const struct _ITEMID_CHILD *, struct IShellFolder *); // [rsp+98h] [rbp-68h]
  struct IShellFolder *v32; // [rsp+A0h] [rbp-60h]
  int v33; // [rsp+A8h] [rbp-58h]
  _QWORD pData[7]; // [rsp+C0h] [rbp-40h] BYREF
  int v35; // [rsp+F8h] [rbp-8h]
  unsigned int v36; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v9 = *((_QWORD *)this + 6);
  v26 = a5;
  v23 = a6;
  v24 = a7;
  v21 = a4;
  v25 = a3;
  v22 = a2;
  if ( *a4 == -1 )
    v10 = 0LL;
  else
    v10 = v9 + (unsigned int)*a4;
  v28 = 0LL;
  if ( *(_DWORD *)(v10 + 8) == -1 || (v11 = (const ITEMIDLIST *)(v9 + *(unsigned int *)(v10 + 8))) == 0LL )
    v12 = STORAGE_SHGetDesktopFolderWorker(&v28);
  else
    v12 = SHBindToObject(0LL, v11, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&v28);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x22F,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v12,
      ppv);
    return;
  }
  if ( ((unsigned int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))v28->lpVtbl->EnumObjects)(
         v28,
         0LL,
         96LL,
         &v29) )
  {
    goto LABEL_15;
  }
  v27 = g_pfn_DPA_Create(4);
  v13 = v27;
  if ( !v27 )
    goto LABEL_15;
  hdpa = g_pfn_DPA_Create(4);
  v14 = hdpa;
  if ( !hdpa )
  {
    v15 = v21;
    v16 = v22;
    goto LABEL_14;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, HDPA *))(*(_QWORD *)v29 + 24LL))(v29, 1LL, &v27) )
  {
    v36 = 1610678272;
    if ( ((int (__fastcall *)(struct IShellFolder *, __int64, HDPA *, unsigned int *))v28->lpVtbl->GetAttributesOf)(
           v28,
           1LL,
           &v27,
           &v36) >= 0 )
    {
      if ( (v36 & 0x20000000) == 0 )
      {
        v18 = hdpa;
        goto LABEL_25;
      }
      if ( !*(_BYTE *)(v23 + 20)
        || (*(_DWORD *)(v10 + 8) != -1 ? (v17 = (const ITEMIDLIST *)(v9 + *(unsigned int *)(v10 + 8))) : (v17 = 0LL),
            CAppResolverCacheBuilder::_IsExcludedDirectory(this, v17, v28, (const ITEMIDLIST *)v27, v36)) )
      {
LABEL_26:
        CoTaskMemFree(v27);
      }
      else
      {
        v18 = v13;
LABEL_25:
        if ( DPA_InsertPtr(v18, 0x7FFFFFFF, v27) == -1 )
          goto LABEL_26;
      }
    }
  }
  if ( CAppResolverCacheBuilder::s_IDListSortCallback )
  {
    v33 = *(_DWORD *)v13;
    v30 = (const struct _ITEMID_CHILD **)*((_QWORD *)v13 + 1);
    v32 = v28;
    v31 = CAppResolverCacheBuilder::s_IDListSortCallback;
    sub_180109A80(&v30);
  }
  if ( *(int *)hdpa <= 0 )
  {
    v15 = v21;
    v16 = v22;
  }
  else
  {
    if ( CAppResolverCacheBuilder::s_IDListSortCallback )
    {
      v33 = *(_DWORD *)hdpa;
      v30 = (const struct _ITEMID_CHILD **)*((_QWORD *)hdpa + 1);
      v32 = v28;
      v31 = CAppResolverCacheBuilder::s_IDListSortCallback;
      sub_180109A80(&v30);
    }
    v16 = v22;
    v15 = v21;
    CAppResolverCacheBuilder::_MergeIntoFolderCache(this, v22, v25, v26, v21, *(_DWORD *)(v23 + 16), v24, &hdpa);
    v14 = hdpa;
  }
  if ( v14 )
  {
    g_pfn_DPA_DestroyCallback(v14, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    hdpa = 0LL;
  }
LABEL_14:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  pData[3] = v23;
  pData[4] = v26;
  pData[5] = v25;
  pData[6] = v24;
  v35 = a8;
  pData[0] = this;
  pData[1] = v16;
  pData[2] = v15;
  g_pfn_DPA_DestroyCallback(v13, CAppResolverCacheBuilder::s_FolderEnumCallback, pData);
  v27 = 0LL;
LABEL_15:
  ((void (__fastcall *)(struct IShellFolder *))v28->lpVtbl->Release)(v28);
}
