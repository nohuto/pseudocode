/*
 * XREFs of ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180107C10
 * Callers:
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x180107914 (-Initialize@CCacheDir@@QEAAJPEAUIMemoryMappedHeap@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ??$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@PEAPEAVCCacheDir@@@Z @ 0x180107F20 (--$SharedMemAllocObject@VCCacheDir@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheDir@@@@PEAPE.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180108618 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::s_FolderEnumCallback(ITEMIDLIST *p, unsigned int **pData)
{
  const struct CCacheDir *v4; // r15
  __int64 v5; // rcx
  char *v6; // rax
  const ITEMIDLIST *v7; // rcx
  ITEMIDLIST *v8; // r14
  __int64 v9; // rcx
  int v10; // eax
  struct IShellFolder **v11; // r9
  int v12; // ebx
  HRESULT v13; // eax
  void *v14; // rbx
  int v15; // eax
  int v16; // eax
  const ITEMIDLIST *v17; // rdx
  bool v18; // si
  __int64 v19; // rax
  int v20; // ebx
  __int64 v21; // rcx
  int CacheDirFolder; // eax
  int v23; // eax
  CCacheDir *v25; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellFolder *pitem; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v28; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+60h] [rbp-A0h]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int64 v31[66]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = (const struct CCacheDir *)*((_QWORD *)*pData + 6);
  v5 = *pData[2];
  if ( (_DWORD)v5 == -1 )
    v6 = 0LL;
  else
    v6 = (char *)v4 + v5;
  if ( *((_DWORD *)v6 + 2) == -1 )
    v7 = 0LL;
  else
    v7 = (const ITEMIDLIST *)((char *)v4 + *((unsigned int *)v6 + 2));
  v8 = ILCombine(v7, p);
  if ( v8 )
  {
    v9 = (__int64)*pData;
    LODWORD(pitem) = -1;
    v10 = SharedMemAllocObject<CCacheDir>(*(_QWORD *)(v9 + 40), &pitem, &v25);
    v12 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23B,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10);
    if ( v12 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      v13 = SHCreateItemFromIDList(v8, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      v12 = v13;
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x23F,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v13);
      if ( v12 >= 0 )
      {
        v28 = 0LL;
        v29 = 0LL;
        v30 = 0LL;
        v14 = ppv;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
        v29 = -1LL;
        v30 = -1LL;
        v15 = (*(__int64 (__fastcall **)(void *, __int64, unsigned __int16 **))(*(_QWORD *)v14 + 40LL))(
                v14,
                2148007937LL,
                &v28);
        v12 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x243,
            (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v15);
        if ( v12 >= 0 )
        {
          v16 = CCacheDir::Initialize(
                  v25,
                  *((struct IMemoryMappedHeap **)*pData + 5),
                  (const struct _ITEMIDLIST_ABSOLUTE *)v8,
                  (char *)v28);
          v12 = v16;
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x246,
              (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
              (const char *)(unsigned int)v16);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    }
    v17 = (const ITEMIDLIST *)*((_QWORD *)pData[3] + 1);
    v18 = v17 && !*((_DWORD *)pData + 14) && ILIsEqual(v8, v17);
    if ( v12 >= 0 )
    {
      if ( !v18 && DSA_InsertItem(*((HDSA *)*pData + 4), 0x7FFFFFFF, &pitem) == -1 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x251,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
      if ( !v18 )
      {
        v19 = (__int64)pData[3];
        v20 = *((_DWORD *)pData + 14) + 1;
        if ( *(_BYTE *)(v19 + 21) )
        {
          CAppResolverCacheBuilder::_FillFolderCache(
            (CAppResolverCacheBuilder *)*pData,
            (CCacheInstance *)pData[1],
            (__int64)pData[5],
            &pitem,
            (__int64)pData[4],
            v19,
            0LL,
            v20);
        }
        else
        {
          v21 = (__int64)pData[6];
          if ( v21 )
          {
            CAppResolverCacheBuilder::_FillFolderCache(
              (CAppResolverCacheBuilder *)*pData,
              (CCacheInstance *)pData[1],
              (__int64)pData[5],
              &pitem,
              (__int64)pData[4],
              v19,
              v21,
              v20);
          }
          else
          {
            CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v25, v4, &ppv, v11);
            if ( CacheDirFolder < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x266,
                (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)CacheDirFolder);
            }
            else
            {
              v23 = DisplayNameOfW(ppv, p, 0LL, v31, 260);
              if ( v23 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x26A,
                  (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
                  (const char *)(unsigned int)v23);
              else
                CAppResolverCacheBuilder::_FillFolderCache(
                  (CAppResolverCacheBuilder *)*pData,
                  (CCacheInstance *)pData[1],
                  (__int64)pData[5],
                  &pitem,
                  (__int64)pData[4],
                  (__int64)pData[3],
                  (__int64)v31,
                  v20);
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
        }
      }
    }
    CoTaskMemFree(v8);
  }
  CoTaskMemFree(p);
  return 1LL;
}
