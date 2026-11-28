/*
 * XREFs of ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048D9E0
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x18048D490 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048D5A0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x18048D7C0 (-Next@CEnumFolderItems@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048D9E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18048DC88 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x18048E010 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_InsertPtr @ 0x1800A38E0 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18048683C (-GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z.c)
 *     ?_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z @ 0x18048D988 (-_CopyItem@CFolderItems@@IEAA_JIPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048D9E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x18048DC44 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x18048DD90 (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderItems::_EnsureItem(HDPA *this, unsigned int a2, struct _ITEMID_CHILD **a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  struct _ITEMID_CHILD *Ptr; // rax
  HDPA v7; // rcx
  const ITEMIDLIST **v8; // rcx
  _QWORD *v9; // r8
  HDPA v10; // rcx
  unsigned int v11; // edx
  HDPA v12; // rdx
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-18h] BYREF

  v4 = 1;
  v5 = 0;
  if ( !CFolderItems::_GetHDPA((CFolderItems *)this) )
    return (unsigned int)-2147024882;
  Ptr = (struct _ITEMID_CHILD *)g_pfn_DPA_GetPtr(this[11], a2);
  v18 = Ptr;
  if ( !Ptr )
  {
    if ( *((_DWORD *)this + 25) )
      return v4;
    v7 = this[10];
    if ( v7
      && IUnknown_QueryService(
           *((IUnknown **)v7 + 19),
           &IID_IFolderView,
           &GUID_37a378c0_f82d_11ce_ae65_08002b2e1262,
           &ppvOut) >= 0 )
    {
      if ( *((_DWORD *)this + 24) )
      {
        hMem = 0LL;
        if ( (*(int (__fastcall **)(void *, HLOCAL *, unsigned int *))(*(_QWORD *)ppvOut + 136LL))(ppvOut, &hMem, &v19) >= 0 )
        {
          v8 = (const ITEMIDLIST **)hMem;
          if ( hMem )
          {
            if ( v19 )
            {
              do
              {
                CFolderItems::_CopyItem(this, v5, v8[v5]);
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
      else if ( (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, &v19) < 0
             || a2 >= v19
             || (int)GetObjectSafely((struct IShellFolderView *)ppvOut, &v18) < 0
             || !CFolderItems::_CopyItem(this, a2, (const ITEMIDLIST *)v18) )
      {
        goto LABEL_21;
      }
      v4 = CFolderItems::_EnsureItem((CFolderItems *)this, a2, a3);
LABEL_21:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      return v4;
    }
    v9 = this + 13;
    if ( this[13] )
      goto LABEL_26;
    v10 = this[10];
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(**((_QWORD **)v10 + 13) + 32LL))(
        *((_QWORD *)v10 + 13),
        0LL,
        *((unsigned int *)this + 29),
        (char *)this + 104);
      v9 = this + 13;
    }
    if ( *v9 )
    {
LABEL_26:
      v11 = a2;
      if ( *((_DWORD *)this + 28) > a2 )
        return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)this, v11, a3);
      while ( !(*(unsigned int (__fastcall **)(_QWORD, __int64, HLOCAL *, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                 *v9,
                 1LL,
                 &hMem,
                 0LL) )
      {
        v12 = this[10];
        if ( v12
          && (unsigned int)CFolderItems::_IncludeItem(
                             (CFolderItems *)this,
                             *((struct IShellFolder **)v12 + 13),
                             (struct _ITEMID_CHILD *)hMem)
          && DPA_InsertPtr(this[11], 0x7FFFFFFF, hMem) != -1 )
        {
          ++*((_DWORD *)this + 28);
        }
        else
        {
          CoTaskMemFree(hMem);
        }
        v9 = this + 13;
        if ( *((_DWORD *)this + 28) > a2 )
          goto LABEL_37;
      }
      SafeRelease<IShellItemArray>((__int64 *)this + 13);
    }
    *((_DWORD *)this + 25) = 1;
LABEL_37:
    v11 = a2;
    return (unsigned int)CFolderItems::_EnsureItem((CFolderItems *)this, v11, a3);
  }
  if ( a3 )
    *a3 = Ptr;
  return 0;
}
