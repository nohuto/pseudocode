/*
 * XREFs of ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x18038A944
 * Callers:
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x1803896A8 (-_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEA.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x18028464C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z @ 0x18038B6B0 (-_IsChildIDInternal@CMergedFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@HPEAH@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18038BBB0 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18038C004 (-_SetSimple@CMergedFolder@@IEAAXPEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z @ 0x18038C090 (-_ShouldMergeNamespaces@CMergedFolder@@IEAAHPEBVCMergedFldrNamespace@@0@Z.c)
 *     ?_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x18038C370 (-_WrapAddIDList@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 */

__int64 __fastcall CMergedFolder::_ForceParseDisplayName(
        CMergedFolder *this,
        LPCITEMIDLIST pidl2,
        unsigned __int16 *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMID_CHILD **a7)
{
  int v9; // ebx
  DWORD dwFileAttributes; // eax
  _DWORD *v11; // r13
  unsigned int v12; // esi
  CMergedFolder *v13; // rcx
  struct IShellFolder **v14; // r14
  struct IBindCtx *v15; // r8
  const struct CMergedFldrNamespace *v16; // rax
  unsigned int *v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v21; // [rsp+50h] [rbp-B0h]
  unsigned __int16 *v22; // [rsp+58h] [rbp-A8h]
  struct IBindCtx *v23; // [rsp+60h] [rbp-A0h] BYREF
  struct _WIN32_FIND_DATAW v24; // [rsp+70h] [rbp-90h] BYREF

  v21 = a4;
  v22 = a3;
  v9 = 0;
  pv = a6;
  *a7 = 0LL;
  *a6 = 0;
  v23 = 0LL;
  if ( a4 )
  {
    memset_0(&v24, 0, sizeof(v24));
    dwFileAttributes = v24.dwFileAttributes;
    if ( a5 )
      dwFileAttributes = 16;
    v24.dwFileAttributes = dwFileAttributes;
    v9 = _CreateFileSysBindCtx(0LL, &v24, &v23);
  }
  else
  {
    v23 = 0LL;
  }
  if ( v9 >= 0 )
  {
    v19 = -1;
    CMergedFolder::_IsChildIDInternal(this, pidl2, 0, &v19);
    v11 = pv;
    v12 = 0;
    while ( 1 )
    {
      v14 = (struct IShellFolder **)CMergedFolder::_Namespace(this, v12);
      if ( !v14 )
      {
LABEL_19:
        if ( *a7 )
        {
          if ( v21 )
            CMergedFolder::_SetSimple(v13, a7);
        }
        else
        {
          v9 = -2147467259;
        }
        if ( v23 )
          ((void (__fastcall *)(struct IBindCtx *))v23->lpVtbl->Release)(v23);
        return (unsigned int)v9;
      }
      pv = 0LL;
      if ( v12 == v19 )
        break;
      if ( v19 != -1 )
      {
        v16 = CMergedFolder::_Namespace(this, v19);
        if ( (unsigned int)CMergedFolder::_ShouldMergeNamespaces(this, v16, (const struct CMergedFldrNamespace *)v14) )
        {
          v15 = 0LL;
LABEL_14:
          if ( (int)ParseDisplayNameChild(*v14, 0LL, v15, v22, v18, (struct _ITEMID_CHILD **)&pv) >= 0 )
          {
            if ( *a7 )
              *v11 = 1;
            v9 = CMergedFolder::_WrapAddIDList(this, (const struct _ITEMID_CHILD *)pv, v12, 0, a7);
            CoTaskMemFree(pv);
          }
        }
      }
      ++v12;
      if ( v9 < 0 )
        goto LABEL_19;
    }
    v15 = v23;
    goto LABEL_14;
  }
  return (unsigned int)v9;
}
