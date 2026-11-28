/*
 * XREFs of ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x18033259C
 * Callers:
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1803327A0 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     PropVariantToIDList @ 0x1801D7430 (PropVariantToIDList.c)
 *     ?GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18023F4A8 (-GetObjectW@PropVariant@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetAsShellItem(
        TaskbarPinHelper::Impl *this,
        void **a2,
        struct IShellItem **a3)
{
  int ObjectW; // eax
  unsigned int v5; // ebx
  const ITEMIDLIST *v7; // rsi
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HRESULT v10; // eax
  const ITEMIDLIST *v11; // [rsp+28h] [rbp-28h] BYREF
  char v12; // [rsp+30h] [rbp-20h]
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *a2 = 0LL;
  if ( *(_WORD *)this != 13 )
  {
    pidl = 0LL;
    v11 = 0LL;
    v12 = 1;
    v5 = PropVariantToIDList((unsigned __int16 *)this, (struct _ITEMIDLIST_ABSOLUTE **)&v11);
    if ( v12 )
    {
      v7 = v11;
      if ( v11 != pidl )
      {
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        pidl = v7;
      }
    }
    if ( (v5 & 0x80000000) == 0 )
    {
      v10 = SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, a2);
      v5 = v10;
      if ( v10 >= 0 )
      {
        if ( pidl )
          CoTaskMemFree((LPVOID)pidl);
        return 0LL;
      }
      v8 = (unsigned int)v10;
      v9 = 44LL;
    }
    else
    {
      v8 = v5;
      v9 = 43LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\inc\\taskbarpinhelper.h",
      (const char *)v8);
    if ( pidl )
      CoTaskMemFree((LPVOID)pidl);
    return v5;
  }
  ObjectW = wil::PropVariant::GetObjectW(this, (const struct _GUID *)a2, a2);
  v5 = ObjectW;
  if ( ObjectW < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)ObjectW);
    return v5;
  }
  return 0LL;
}
