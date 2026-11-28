/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18050A790
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x18050A220 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18050A330 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18050A550 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18050A790 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050AA34 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x18050ADE0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x1805032F0 (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x180508B7C (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x18050A72C (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18050A790 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x18050A9E4 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x18050AB40 (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(CFolderItems *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  struct _ITEMID_CHILD *Ptr; // rax
  IUnknown **v7; // rcx
  const ITEMIDLIST **v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolderView *v17; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-18h] BYREF

  v4 = 1;
  v5 = 0;
  if ( !CFolderItems::_GetHDPA(this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 11), a2);
  v18 = Ptr;
  if ( !Ptr )
  {
    if ( *((_DWORD *)this + 25) )
      return v4;
    v7 = (IUnknown **)*((_QWORD *)this + 10);
    if ( v7 && CFolder::GetShellFolderView(v7, &v17) >= 0 )
    {
      if ( *((_DWORD *)this + 24) )
      {
        hMem = 0LL;
        if ( ((int (__fastcall *)(struct IShellFolderView *, HLOCAL *, unsigned int *))v17->lpVtbl->GetDropPoint)(
               v17,
               &hMem,
               &v19) >= 0 )
        {
          v8 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( v19 )
            {
              do
              {
                CFolderItems::_CopyItem((HDPA *)this, v5, v8[v5]);
                v8 = (const ITEMIDLIST **)hMem;
                ++v5;
              }
              while ( v5 < v19 );
            }
            LocalFree(v8);
          }
        }
        *((_DWORD *)this + 25) = 1;
      }
      else if ( ((int (__fastcall *)(struct IShellFolderView *, unsigned int *))v17->lpVtbl->RefreshObject)(v17, &v19) < 0
             || a2 >= v19
             || (int)GetObjectSafely(v17, &v18) < 0
             || !CFolderItems::_CopyItem((HDPA *)this, a2, (const ITEMIDLIST *)v18) )
      {
        goto LABEL_21;
      }
      v4 = CFolderItems::_EnsureItem(this, a2, a3);
LABEL_21:
      ((void (__fastcall *)(struct IShellFolderView *))v17->lpVtbl->ArrangeGrid)(v17);
      return v4;
    }
    v9 = (_QWORD *)((char *)this + 104);
    if ( *((_QWORD *)this + 13) )
      goto LABEL_26;
    v10 = *((_QWORD *)this + 10);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**(_QWORD **)(v10 + 104) + 32LL))(
        *(_QWORD *)(v10 + 104),
        0LL,
        *((unsigned int *)this + 29),
        (char *)this + 104);
      v9 = (_QWORD *)((char *)this + 104);
    }
    if ( *v9 )
    {
LABEL_26:
      v11 = a2;
      if ( *((_DWORD *)this + 28) > a2 )
        return (unsigned int)CFolderItems::_EnsureItem(this, v11, a3);
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                 *v9,
                 1LL,
                 &hMem,
                 0LL) )
      {
        v12 = *((_QWORD *)this + 10);
        if ( v12
          && (unsigned int)CFolderItems::_IncludeItem(
                             this,
                             *(struct IShellFolder **)(v12 + 104),
                             (struct _ITEMID_CHILD *)hMem)
          && DPA_InsertPtr(*((HDPA *)this + 11), 0x7FFFFFFF, hMem) != -1 )
        {
          ++*((_DWORD *)this + 28);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        v9 = (_QWORD *)((char *)this + 104);
        if ( *((_DWORD *)this + 28) > a2 )
          goto LABEL_37;
      }
      SafeRelease<IShellItemArray>((__int64 *)this + 13);
    }
    *((_DWORD *)this + 25) = 1;
LABEL_37:
    v11 = a2;
    return (unsigned int)CFolderItems::_EnsureItem(this, v11, a3);
  }
  if ( a3 )
    *a3 = Ptr;
  return 0;
}
