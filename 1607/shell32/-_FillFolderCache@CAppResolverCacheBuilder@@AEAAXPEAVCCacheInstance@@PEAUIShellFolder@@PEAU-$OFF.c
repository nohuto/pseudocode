/*
 * XREFs of ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0
 * Callers:
 *     ?_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANINFO@@H@Z @ 0x1800DECC4 (-_UpdateRoot@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAUIShellFolder@@PEBUROOTSCANIN.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180107C10 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_Sort @ 0x180085040 (DPA_Sort.c)
 *     _DPA_MergeSort @ 0x1800D7E90 (_DPA_MergeSort.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x1800E0D18 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180108618 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?GetIDList@CCacheDir@@QEBAPEBU_ITEMIDLIST_ABSOLUTE@@PEBX@Z @ 0x1801A2E4C (-GetIDList@CCacheDir@@QEBAPEBU_ITEMIDLIST_ABSOLUTE@@PEBX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAXP6AHPEAU_ITEMID_CHILD@@PEAX@Z1@Z @ 0x180299480 (-DestroyCallback@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QE.c)
 */

void __fastcall CAppResolverCacheBuilder::_FillFolderCache(
        CAppResolverCacheBuilder *this,
        CCacheInstance *a2,
        __int64 a3,
        struct IShellFolder **a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8)
{
  bool v8; // zf
  const struct CCacheDir *v11; // r14
  AppResolverCacheHelpers *v12; // rsi
  int CacheDirFolder; // eax
  struct _DPA *v14; // rdi
  struct _DPA *v15; // rbx
  struct _DPA *v16; // rcx
  __int64 v17; // r14
  CCacheInstance *v18; // rsi
  const struct _ITEMIDLIST_ABSOLUTE *IDList; // rax
  unsigned int v20; // r8d
  HDPA hdpa; // [rsp+40h] [rbp-C0h] BYREF
  CCacheInstance *v22; // [rsp+48h] [rbp-B8h]
  __int64 v23; // [rsp+50h] [rbp-B0h]
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  void *p; // [rsp+68h] [rbp-98h] BYREF
  LPARAM lParam; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
  _QWORD pData[7]; // [rsp+80h] [rbp-80h] BYREF
  int v30; // [rsp+B8h] [rbp-48h]
  _QWORD v31[3]; // [rsp+C0h] [rbp-40h] BYREF
  int v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v8 = *(_DWORD *)a4 == -1;
  v11 = (const struct CCacheDir *)*((_QWORD *)this + 6);
  v24 = a5;
  v25 = a7;
  v23 = a3;
  v22 = a2;
  if ( v8 )
    v12 = 0LL;
  else
    v12 = (const struct CCacheDir *)((char *)v11 + *(unsigned int *)a4);
  lParam = 0LL;
  CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v12, v11, &lParam, a4);
  if ( CacheDirFolder < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1EF,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)CacheDirFolder);
    return;
  }
  if ( (*(unsigned int (__fastcall **)(LPARAM, _QWORD, __int64, __int64 *))(*(_QWORD *)lParam + 32LL))(
         lParam,
         0LL,
         96LL,
         &v28) )
  {
    goto LABEL_20;
  }
  p = g_pfn_DPA_Create(4);
  v14 = (struct _DPA *)p;
  if ( !p )
    goto LABEL_20;
  hdpa = g_pfn_DPA_Create(4);
  v15 = hdpa;
  if ( !hdpa )
  {
    v18 = v22;
    v17 = v23;
    goto LABEL_19;
  }
  while ( !(*(unsigned int (__fastcall **)(__int64, __int64, void **))(*(_QWORD *)v28 + 24LL))(v28, 1LL, &p) )
  {
    v33 = 1610678272;
    if ( (*(int (__fastcall **)(LPARAM, __int64, void **, int *))(*(_QWORD *)lParam + 72LL))(lParam, 1LL, &p, &v33) >= 0 )
    {
      if ( (v33 & 0x20000000) != 0 )
      {
        if ( *(_BYTE *)(a6 + 20) )
        {
          IDList = CCacheDir::GetIDList(v12, v11);
          if ( !CAppResolverCacheBuilder::_IsExcludedDirectory(
                  this,
                  IDList,
                  (struct IShellFolder *)lParam,
                  (const struct _ITEMID_CHILD *)p,
                  v20) )
          {
            v16 = v14;
            goto LABEL_11;
          }
        }
LABEL_12:
        CoTaskMemFree(p);
      }
      else
      {
        v16 = hdpa;
LABEL_11:
        if ( DPA_InsertPtr(v16, 0x7FFFFFFF, p) == -1 )
          goto LABEL_12;
      }
    }
  }
  if ( CAppResolverCacheBuilder::s_IDListSortCallback )
  {
    v32 = *(_DWORD *)v14;
    v31[0] = *((_QWORD *)v14 + 1);
    v31[2] = lParam;
    v31[1] = CAppResolverCacheBuilder::s_IDListSortCallback;
    DPA_MergeSort((__int64)v31);
  }
  if ( *(int *)hdpa <= 0 )
  {
    v18 = v22;
    v17 = v23;
  }
  else
  {
    DPA_Sort(hdpa, CAppResolverCacheBuilder::s_IDListSortCallback, lParam);
    v17 = v23;
    v18 = v22;
    CAppResolverCacheBuilder::_MergeIntoFolderCache(this, v22, (__int64)a4, *(_DWORD *)(a6 + 16), v25, (__int64)&hdpa);
    v15 = hdpa;
  }
  if ( v15 )
  {
    g_pfn_DPA_DestroyCallback(v15, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    hdpa = 0LL;
  }
LABEL_19:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  pData[4] = v24;
  pData[6] = v25;
  v30 = a8;
  pData[0] = this;
  pData[1] = v18;
  pData[2] = a4;
  pData[3] = a6;
  pData[5] = v17;
  g_pfn_DPA_DestroyCallback(v14, CAppResolverCacheBuilder::s_FolderEnumCallback, pData);
  p = 0LL;
LABEL_20:
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
}
