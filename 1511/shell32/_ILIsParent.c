/*
 * XREFs of _ILIsParent @ 0x18010B230
 * Callers:
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x180086BF8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800A43A4 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800CE1E0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILFindChild @ 0x1800DBFE0 (ILFindChild.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18010A3D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028F314 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1802F4228 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180484FC0 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804A4820 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516A70 (-_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18051AC2C (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x180549B24 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180581234 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

_WORD *__fastcall ILIsParent(char *Buf2, _WORD *Src, int a3)
{
  _WORD *v5; // rax
  _WORD *v6; // rsi
  __int64 v7; // r15
  char *v8; // r12
  size_t v9; // rbx
  int v10; // eax
  LPMALLOC v11; // r15
  int v12; // edi
  __int64 v13; // rbp
  int v14; // r10d
  unsigned __int16 *v15; // rcx
  size_t v16; // r8
  int v17; // r11d
  unsigned __int16 v18; // dx
  unsigned __int16 *v19; // rcx
  __int64 v20; // r9
  unsigned __int16 v21; // dx
  _WORD *v23; // rax
  int v24; // eax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-58h] BYREF
  LPMALLOC ppMalloc; // [rsp+28h] [rbp-50h] BYREF

  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Buf2;
  v6 = Src;
  while ( v5 && *v5 )
  {
    if ( !v6 || !*v6 )
      return 0LL;
    v5 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
    v6 = (_WORD *)((char *)v6 + (unsigned __int16)*v6);
  }
  if ( a3 )
  {
    if ( !v6 )
      return 0LL;
    if ( !*v6 )
      return 0LL;
    v23 = (_WORD *)((char *)v6 + (unsigned __int16)*v6);
    if ( v23 )
    {
      if ( *v23 )
        return 0LL;
    }
  }
  v7 = (unsigned int)((_DWORD)v6 - (_DWORD)Src);
  if ( (int)v7 + 2 < (unsigned int)v7 )
    return 0LL;
  v8 = (char *)CoTaskMemAlloc((unsigned int)(v7 + 2));
  if ( !v8 )
    return 0LL;
  v9 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    *(_QWORD *)SecuritySet = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(
                               ppMalloc,
                               v8);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    v9 = *(_QWORD *)SecuritySet;
  }
  memset_0(v8, 0, v9);
  memcpy_0(v8, Src, (unsigned int)v7);
  *(_WORD *)&v8[v7] = 0;
  ppMalloc = 0LL;
  v10 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  v11 = ppMalloc;
  v12 = v10;
  if ( v10 >= 0 )
  {
    v13 = 0x10000000LL;
    if ( v8 == Buf2 )
    {
      v12 = 0;
    }
    else
    {
      v14 = 2;
      v15 = (unsigned __int16 *)v8;
      v16 = 2LL;
      v17 = 0;
      do
      {
        v18 = *v15;
        if ( !*v15 )
          break;
        ++v17;
        v16 = v18 + (unsigned int)v16;
        v15 = (unsigned __int16 *)((char *)v15 + v18);
      }
      while ( v15 );
      v19 = (unsigned __int16 *)Buf2;
      v20 = 0LL;
      do
      {
        v21 = *v19;
        if ( !*v19 )
          break;
        v20 = (unsigned int)(v20 + 1);
        v14 += v21;
        v19 = (unsigned __int16 *)((char *)v19 + v21);
      }
      while ( v19 );
      if ( (_DWORD)v16 == v14 && v17 == (_DWORD)v20 && !memcmp_0(v8, Buf2, v16) )
      {
        v12 = 0;
      }
      else
      {
        if ( ((__int64 (__fastcall *)(LPMALLOC, GUID *, BOOL *, __int64))v11->lpVtbl->QueryInterface)(
               v11,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               SecuritySet,
               v20) < 0 )
          v13 = 0LL;
        else
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        v24 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, char *))v11->lpVtbl[2].AddRef)(v11, v13, v8, Buf2);
        v11 = ppMalloc;
        v12 = v24;
      }
    }
  }
  if ( v11 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v11->lpVtbl->Release)(v11);
  }
  CoTaskMemFree(v8);
  if ( v12 )
    return 0LL;
  return v6;
}
