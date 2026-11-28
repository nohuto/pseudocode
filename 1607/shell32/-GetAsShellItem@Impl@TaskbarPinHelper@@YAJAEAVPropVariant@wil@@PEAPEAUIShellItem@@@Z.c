/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x1803C82F8
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180150D1C (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PropVariantToIDList @ 0x18028E274 (PropVariantToIDList.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x1802E53F8 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@Ucotaskmem_deleter@wil@@@wistd@@@details@w.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EDA10 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        void **a2,
        struct IShellItem **a3)
{
  int ObjectW; // eax
  unsigned int v5; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  HRESULT v9; // eax
  int v10[2]; // [rsp+20h] [rbp-38h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+28h] [rbp-30h] BYREF
  char v12; // [rsp+30h] [rbp-28h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  if ( *(_WORD *)this != 13 )
  {
    pidl = 0LL;
    v11 = 0LL;
    *(_QWORD *)v10 = &pidl;
    v12 = 1;
    v5 = PropVariantToIDList((unsigned __int16 *)this, &v11);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::cotaskmem_deleter>>((void ***)v10);
    if ( (v5 & 0x80000000) == 0 )
    {
      v9 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
      v5 = v9;
      if ( v9 >= 0 )
      {
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        return 0LL;
      }
      v7 = (unsigned int)v9;
      v8 = 42LL;
    }
    else
    {
      v7 = v5;
      v8 = 41LL;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (__int64)"shell\\inc\\taskbarpinhelper.h", (const char *)v7);
    if ( pidl )
      CoTaskMemFree((LPVOID)pidl);
    return v5;
  }
  ObjectW = wil::PropVariant::GetObjectW(this, (const struct _GUID *)a2, a2);
  v5 = ObjectW;
  if ( ObjectW < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)ObjectW);
    return v5;
  }
  return 0LL;
}
