/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18051B174
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x180548E70 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     SHMapPIDLToSystemImageListIndex @ 0x1800B69D0 (SHMapPIDLToSystemImageListIndex.c)
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18051B3B8 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 */

int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, struct IShellFolder *a2, int a3)
{
  _QWORD *v6; // r12
  const ITEMIDLIST *v7; // rdx
  struct IBindCtx *v8; // r8
  int v9; // esi
  struct IShellFolder *v10; // rdx
  BOOL v11; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v13; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    CoTaskMemFree(*((LPVOID *)a1 + 5));
    *v6 = 0LL;
    g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    v7 = *(const ITEMIDLIST **)a1;
    v11 = 0;
    _GetAttributesFromFolderAndIDList(a2, v7, v8, 0x10000, (unsigned int *)&v11);
    if ( (v11 & 0x10000) == 0
      || ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))a2->lpVtbl->GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v12) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    }
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v12)(
           v12,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v13) < 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v12 + 128LL))(
             v12,
             pszSrc,
             260LL,
             (char *)a1 + 32);
      if ( v9 < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v13 + 128LL))(
             v13,
             pwszDst,
             260LL,
             (char *)a1 + 32);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    if ( v9 >= 0 && pwszDst[0] )
    {
      g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v12 + 32LL))(v12, v6);
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    if ( !OrderItem_GetSystemImageListIndexFromCache(a1, v10, &v11) )
      return v11;
    return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
  }
  if ( OrderItem_GetSystemImageListIndexFromCache(a1, a2, &v11) >= 0 )
    return v11;
  return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
}
