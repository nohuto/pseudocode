/*
 * XREFs of ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18051B3B8
 * Callers:
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18051B174 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 */

__int64 __fastcall OrderItem_GetSystemImageListIndexFromCache(struct ORDERITEM *a1, struct IShellFolder *a2, int *a3)
{
  const WCHAR *v4; // rcx
  __int64 result; // rax
  const ITEMIDLIST *v7; // rcx
  HRESULT v8; // ebp
  void *ppv; // [rsp+50h] [rbp+8h] BYREF
  struct IShellFolder *v10; // [rsp+58h] [rbp+10h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+68h] [rbp+20h] BYREF

  v10 = a2;
  v4 = (const WCHAR *)*((_QWORD *)a1 + 3);
  if ( v4 )
  {
    *a3 = 0;
    if ( PathFileExistsW(v4) )
      *a3 = Shell_GetCachedImageIndexW(*((LPCWSTR *)a1 + 3), *((_DWORD *)a1 + 8), 2u);
    result = 2147500037LL;
    if ( *a3 > 0 )
      return 0LL;
  }
  else
  {
    v7 = (const ITEMIDLIST *)*((_QWORD *)a1 + 5);
    if ( v7 )
    {
      v8 = SHBindToParent(v7, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
      if ( v8 >= 0 )
      {
        LODWORD(v10) = 0x1000000;
        v8 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, struct IShellFolder **))(*(_QWORD *)ppv + 72LL))(
               ppv,
               1LL,
               &ppidlLast,
               &v10);
        if ( v8 >= 0 )
          *a3 = SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, 0LL);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (unsigned int)v8;
    }
    else
    {
      return 2147500037LL;
    }
  }
  return result;
}
