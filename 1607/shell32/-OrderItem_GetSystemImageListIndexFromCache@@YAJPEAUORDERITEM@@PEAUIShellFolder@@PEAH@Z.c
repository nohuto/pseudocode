/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180516C30
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180516A38 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800897C0 (SHMapPIDLToSystemImageListIndex.c)
 *     Shell_GetCachedImageIndexW @ 0x1800BFBB0 (Shell_GetCachedImageIndexW.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall OrderItem_GetSystemImageListIndexFromCache(struct ORDERITEM *a1, struct IShellFolder *a2, int *a3)
{
  __int64 result; // rax
  const ITEMIDLIST *v6; // rcx
  HRESULT v7; // ebx
  void *ppv; // [rsp+30h] [rbp-28h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-20h] BYREF
  int v10; // [rsp+40h] [rbp-18h] BYREF

  if ( *((_QWORD *)a1 + 3) )
  {
    *a3 = 0;
    if ( PathFileExistsW(*((LPCWSTR *)a1 + 3)) )
      *a3 = Shell_GetCachedImageIndexW(*((LPCWSTR *)a1 + 3), *((_DWORD *)a1 + 8), 2u);
    result = 2147500037LL;
    if ( *a3 > 0 )
      return 0LL;
  }
  else
  {
    v6 = (const ITEMIDLIST *)*((_QWORD *)a1 + 5);
    if ( v6 )
    {
      v7 = SHBindToParent(v6, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v7 >= 0 )
      {
        v10 = 0x1000000;
        v7 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)ppv + 72LL))(
               ppv,
               1LL,
               &ppidlLast,
               &v10);
        if ( v7 >= 0 )
          *a3 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (unsigned int)v7;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
