/*
 * XREFs of _ILIsParent @ 0x1800E159C
 * Callers:
 *     ?ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x1800731B0 (-ILIsParentIncludingHidden@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     ILFindChild @ 0x180088580 (ILFindChild.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800B69D8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F5234 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803896A8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 *     ?ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z @ 0x180478E80 (-ILWriteCallback@CPinList@@CAHPEAVPINENTRY@@PEAUILWRITEINFO@1@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804AC720 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x1805124C8 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805194D4 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x180559494 (-Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memcmp_0 @ 0x1801B211A (memcmp_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_WORD *__fastcall ILIsParent(char *Buf2, _WORD *Src, int a3)
{
  char *v4; // r14
  _WORD *v5; // rdi
  size_t v6; // rbx
  char *v7; // rsi
  size_t v8; // r15
  int v9; // eax
  LPMALLOC v10; // rbx
  int v11; // ebp
  __int64 v12; // rbp
  int v13; // r8d
  _WORD *v14; // rcx
  unsigned int v15; // edx
  int v16; // r10d
  _WORD *v17; // rcx
  __int64 v18; // r9
  _WORD *v20; // rax
  int v21; // eax
  LPMALLOC ppMalloc; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF

  v4 = Buf2;
  if ( !Buf2 || !Src )
    return 0LL;
  v5 = Src;
  while ( Buf2 && *(_WORD *)Buf2 )
  {
    if ( !v5 || !*v5 )
      return 0LL;
    Buf2 += *(unsigned __int16 *)Buf2;
    v5 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
  }
  if ( a3 )
  {
    if ( !v5 )
      return 0LL;
    if ( !*v5 )
      return 0LL;
    v20 = (_WORD *)((char *)v5 + (unsigned __int16)*v5);
    if ( v20 )
    {
      if ( *v20 )
        return 0LL;
    }
  }
  v6 = (unsigned int)((_DWORD)v5 - (_DWORD)Src);
  if ( (int)v6 + 2 < (unsigned int)v6 )
    return 0LL;
  v7 = (char *)CoTaskMemAlloc((unsigned int)(v6 + 2));
  if ( !v7 )
    return 0LL;
  v8 = 0LL;
  if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
  {
    v8 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v7);
    ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
  }
  memset_0(v7, 0, v8);
  memcpy_0(v7, Src, v6);
  *(_WORD *)&v7[v6] = 0;
  ppMalloc = 0LL;
  v9 = STORAGE_SHGetDesktopFolderWorker(&ppMalloc);
  v10 = ppMalloc;
  v11 = v9;
  if ( v9 >= 0 )
  {
    v12 = 0x10000000LL;
    if ( v7 == v4 )
      goto LABEL_23;
    v13 = 2;
    v14 = v7;
    v15 = 2;
    v16 = 0;
    do
    {
      if ( !*v14 )
        break;
      ++v16;
      v15 += (unsigned __int16)*v14;
      v14 = (_WORD *)((char *)v14 + (unsigned __int16)*v14);
    }
    while ( v14 );
    v17 = v4;
    v18 = 0LL;
    do
    {
      if ( !*v17 )
        break;
      v18 = (unsigned int)(v18 + 1);
      v13 += (unsigned __int16)*v17;
      v17 = (_WORD *)((char *)v17 + (unsigned __int16)*v17);
    }
    while ( v17 );
    if ( v15 == v13 && v16 == (_DWORD)v18 && !memcmp_0(v7, v4, v15) )
    {
LABEL_23:
      v11 = 0;
    }
    else
    {
      if ( ((__int64 (__fastcall *)(LPMALLOC, GUID *, __int64 *, __int64))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v23,
             v18) < 0 )
        v12 = 0LL;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      v21 = ((__int64 (__fastcall *)(LPMALLOC, __int64, char *, char *))v10->lpVtbl[2].AddRef)(v10, v12, v7, v4);
      v10 = ppMalloc;
      v11 = v21;
    }
  }
  if ( v10 )
  {
    ppMalloc = 0LL;
    ((void (__fastcall *)(LPMALLOC))v10->lpVtbl->Release)(v10);
  }
  CoTaskMemFree(v7);
  if ( v11 )
    return 0LL;
  return v5;
}
