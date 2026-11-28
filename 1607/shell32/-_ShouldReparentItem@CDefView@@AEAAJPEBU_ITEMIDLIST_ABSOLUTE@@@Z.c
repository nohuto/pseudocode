/*
 * XREFs of ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158D94
 * Callers:
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180158B80 (-SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FBDF0 (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_ShouldReparentItem(CDefView *this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // esi
  HRESULT v6; // eax
  int v7; // eax
  __int64 v8; // rdi
  unsigned int i; // r14d
  __int64 v10; // rdi
  __int64 *v11; // rcx
  HRESULT v12; // eax
  struct IBindCtx *v13; // rdx
  const struct _GUID *v14; // r8
  int UnaliasedItem; // eax
  void *v16; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+38h] [rbp-38h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  pidl2 = 0LL;
  v3 = SHILCloneParent(a2, (struct _ITEMIDLIST_RELATIVE **)&pidl2);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38C8,
      (__int64)"shell\\shell32\\defview.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_4;
  }
  if ( !ILIsEqual(*((LPCITEMIDLIST *)this + 90), pidl2) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    v6 = SHCreateItemFromIDList(pidl2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    v4 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38CD,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v6);
LABEL_31:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      goto LABEL_4;
    }
    v21 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
    v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 67))(
           *((_QWORD *)this + 67),
           &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
           &v21);
    v4 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38CF,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v7);
LABEL_30:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v21);
      goto LABEL_31;
    }
    v20 = 0LL;
    v8 = v21;
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v20);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL))(v8, &v20) >= 0 )
    {
      v16 = 0LL;
      for ( i = 0; ; ++i )
      {
        v10 = v20;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
        if ( (*(int (__fastcall **)(__int64, _QWORD, void **))(*(_QWORD *)v10 + 64LL))(v10, i, &v16) < 0 )
          break;
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) >= 0
          && !v17 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          v4 = 0;
          goto LABEL_29;
        }
      }
      v11 = (__int64 *)&v16;
      goto LABEL_28;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v12 = SHCreateItemFromIDList(
            *((LPCITEMIDLIST *)this + 90),
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)&v18);
    v4 = v12;
    if ( v12 >= 0 )
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      UnaliasedItem = GetUnaliasedItem(v18, v13, v14, (IUnknown *)&v16);
      v4 = UnaliasedItem;
      if ( UnaliasedItem >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v16 + 56LL))(
               v16,
               ppv,
               0x20000000LL,
               &v17) < 0
          || v17 )
        {
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
          v11 = (__int64 *)&v18;
LABEL_28:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v11);
          v4 = -2147467259;
          goto LABEL_29;
        }
        v4 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38E4,
          (__int64)"shell\\shell32\\defview.cpp",
          (const char *)(unsigned int)UnaliasedItem);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x38E1,
        (__int64)"shell\\shell32\\defview.cpp",
        (const char *)(unsigned int)v12);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
LABEL_29:
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v20);
    goto LABEL_30;
  }
  v4 = 1;
LABEL_4:
  CoTaskMemFree((LPVOID)pidl2);
  return v4;
}
