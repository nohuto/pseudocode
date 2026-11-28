/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18049C804
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18049C600 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x180091890 (SHMapPIDLToSystemImageListIndex.c)
 *     Shell_GetCachedImageIndexW @ 0x180097F10 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OrderItem_GetSystemImageListIndexFromCache(struct ORDERITEM *a1, struct IShellFolder *a2, int *a3)
{
  unsigned int v3; // ebx
  const ITEMIDLIST *v7; // rdx
  HRESULT v8; // edi
  IShellFolder *pshf; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-20h] BYREF
  int v11; // [rsp+40h] [rbp-18h] BYREF

  v3 = 0;
  if ( *((_QWORD *)a1 + 3) )
  {
    *a3 = 0;
    if ( PathFileExistsW(*((LPCWSTR *)a1 + 3)) )
      *a3 = Shell_GetCachedImageIndexW(*((LPCWSTR *)a1 + 3), *((_DWORD *)a1 + 8), 2u);
    if ( *a3 <= 0 )
      return (unsigned int)-2147467259;
    return v3;
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)a1 + 5);
    if ( v7 )
    {
      v8 = SHBindToFolderIDListParentEx(0LL, v7, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pshf, &pidl);
      if ( v8 >= 0 )
      {
        v11 = 0x1000000;
        v8 = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, int *))pshf->lpVtbl->GetAttributesOf)(
               pshf,
               1LL,
               &pidl,
               &v11);
        if ( v8 >= 0 )
          *a3 = SHMapPIDLToSystemImageListIndex(pshf, pidl, 0LL);
        ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->Release)(pshf);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 2147500037LL;
    }
  }
}
