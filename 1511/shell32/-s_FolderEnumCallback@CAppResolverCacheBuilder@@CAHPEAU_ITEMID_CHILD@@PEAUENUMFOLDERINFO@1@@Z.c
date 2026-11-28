/*
 * XREFs of ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180110E80
 * Callers:
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ?AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z @ 0x1800C5398 (-AllocIDList@OITEMIDLIST_RELATIVE@@SAJPEAUIMemoryMappedHeap@@PEFBU_ITEMIDLIST_RELATIVE@@PEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18010CC54 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z @ 0x180110D20 (-_AllocStringWorker@OWSTR@@CAJPEAUIMemoryMappedHeap@@PEBG_KPEAU1@PEAPEAG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x1801112B8 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x1801116B8 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::s_FolderEnumCallback(const ITEMIDLIST *p, unsigned int **pData)
{
  ITEMIDLIST *v2; // r13
  const struct CCacheDir *v4; // r12
  __int64 v5; // rcx
  char *v6; // rax
  const ITEMIDLIST *v7; // rcx
  ITEMIDLIST *v8; // r15
  __int64 v9; // rcx
  int v10; // eax
  struct IShellFolder **v11; // r9
  int v12; // edi
  char *v13; // r13
  HRESULT v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // rbx
  struct IMemoryMappedHeap *v17; // r14
  unsigned __int64 v18; // r8
  void *v19; // r14
  const ITEMIDLIST *v20; // rdx
  char v21; // bl
  __int64 v22; // rax
  int v23; // r14d
  __int64 v25; // rcx
  int CacheDirFolder; // eax
  HRESULT v27; // ebx
  int SecuritySet; // [rsp+20h] [rbp-E0h]
  __int64 v29; // [rsp+38h] [rbp-C8h]
  STRRET pstr; // [rsp+50h] [rbp-B0h] BYREF
  void *ppv; // [rsp+160h] [rbp+60h] BYREF
  int pitem; // [rsp+168h] [rbp+68h] BYREF
  int v34; // [rsp+16Ch] [rbp+6Ch] BYREF
  LPVOID pv[4]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR pszBuf[264]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3E8h] [rbp+2E8h]

  v2 = (ITEMIDLIST *)p;
  v4 = (const struct CCacheDir *)*((_QWORD *)*pData + 6);
  v5 = *pData[2];
  v6 = 0LL;
  if ( (_DWORD)v5 != -1 )
    v6 = (char *)v4 + v5;
  if ( *((_DWORD *)v6 + 2) == -1 )
    v7 = 0LL;
  else
    v7 = (const ITEMIDLIST *)((char *)v4 + *((unsigned int *)v6 + 2));
  v8 = ILCombine(v7, v2);
  if ( v8 )
  {
    v9 = (__int64)*pData;
    pitem = -1;
    v10 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(v9 + 40), &pitem, &ppv);
    v12 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27B,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10,
        SecuritySet);
    v13 = (char *)ppv;
    if ( v12 >= 0 )
    {
      ppv = 0LL;
      v14 = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v12 = v14;
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x27F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v14,
          SecuritySet);
      if ( v12 >= 0 )
      {
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        pv[0] = 0LL;
        v15 = (*(__int64 (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)ppv + 40LL))(ppv, 2148007937LL, pv);
        v12 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x283,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v15,
            SecuritySet);
        if ( v12 >= 0 )
        {
          v16 = (const unsigned __int16 *)pv[0];
          v17 = (struct IMemoryMappedHeap *)*((_QWORD *)*pData + 5);
          v12 = OITEMIDLIST_RELATIVE::AllocIDList(
                  v17,
                  (const struct _ITEMIDLIST_RELATIVE *)v8,
                  (struct OITEMIDLIST_RELATIVE *)(v13 + 8));
          if ( v12 < 0 )
            goto LABEL_22;
          v18 = -1LL;
          do
            ++v18;
          while ( v16[v18] );
          v12 = OWSTR::_AllocStringWorker(v17, v16, v18, (struct OWSTR *)(v13 + 12));
          if ( v12 < 0
            || (v12 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, int *))(*(_QWORD *)v17 + 32LL))(v17, &v34),
                v12 < 0) )
          {
LABEL_22:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x286,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)v12,
              SecuritySet);
          }
          else
          {
            *((_DWORD *)v13 + 1) = v34;
          }
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
      }
      v19 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    v20 = (const ITEMIDLIST *)*((_QWORD *)pData[3] + 1);
    if ( !v20 || *((_DWORD *)pData + 14) || (v21 = 1, !ILIsEqual(v8, v20)) )
      v21 = 0;
    if ( v12 >= 0 )
    {
      if ( !v21 && DSA_InsertItem(*((HDSA *)*pData + 4), 0x7FFFFFFF, &pitem) == -1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x291,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          SecuritySet);
      if ( !v21 )
      {
        v22 = (__int64)pData[3];
        v23 = *((_DWORD *)pData + 14) + 1;
        if ( *(_BYTE *)(v22 + 21) )
        {
          LODWORD(v29) = *((_DWORD *)pData + 14) + 1;
          CAppResolverCacheBuilder::_FillFolderCache(
            (CAppResolverCacheBuilder *)*pData,
            (__int64)pData[1],
            (__int64)pData[5],
            &pitem,
            (__int64)pData[4],
            v22,
            0LL,
            v29);
        }
        else
        {
          v25 = (__int64)pData[6];
          if ( v25 )
          {
            LODWORD(v29) = *((_DWORD *)pData + 14) + 1;
            CAppResolverCacheBuilder::_FillFolderCache(
              (CAppResolverCacheBuilder *)*pData,
              (__int64)pData[1],
              (__int64)pData[5],
              &pitem,
              (__int64)pData[4],
              v22,
              v25,
              v29);
          }
          else
          {
            CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder((AppResolverCacheHelpers *)v13, v4, &ppv, v11);
            if ( CacheDirFolder >= 0 )
            {
              pszBuf[0] = 0;
              v2 = (ITEMIDLIST *)p;
              v27 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, _QWORD, STRRET *))(*(_QWORD *)ppv + 88LL))(
                      ppv,
                      p,
                      0LL,
                      &pstr);
              if ( v27 >= 0 && (v27 = StrRetToBufW(&pstr, p, pszBuf, 0x104u), v27 >= 0) )
              {
                LODWORD(v29) = v23;
                CAppResolverCacheBuilder::_FillFolderCache(
                  (CAppResolverCacheBuilder *)*pData,
                  (__int64)pData[1],
                  (__int64)pData[5],
                  &pitem,
                  (__int64)pData[4],
                  (__int64)pData[3],
                  (__int64)pszBuf,
                  v29);
              }
              else
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x2AA,
                  (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)v27,
                  SecuritySet);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              goto LABEL_39;
            }
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2A6,
              (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)CacheDirFolder,
              SecuritySet);
          }
        }
      }
    }
    v2 = (ITEMIDLIST *)p;
LABEL_39:
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(v2);
  return 1LL;
}
