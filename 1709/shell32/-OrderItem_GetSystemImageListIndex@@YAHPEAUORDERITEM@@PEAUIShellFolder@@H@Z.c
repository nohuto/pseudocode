/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x18049C600
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x18049E3E0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x180091890 (SHMapPIDLToSystemImageListIndex.c)
 *     Str_SetPtrW @ 0x1800BC220 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18049C804 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 */

unsigned int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, struct IShellFolder *a2, int a3)
{
  _QWORD *v6; // r14
  const ITEMIDLIST *v7; // rdx
  struct IBindCtx *v8; // r8
  int v9; // eax
  char *v10; // r9
  int v11; // esi
  struct IShellFolder *v12; // rdx
  unsigned int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    CoTaskMemFree(*((LPVOID *)a1 + 5));
    *v6 = 0LL;
    g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    v7 = *(const ITEMIDLIST **)a1;
    v13 = 0;
    _GetAttributesFromFolderAndIDList(a2, v7, v8, 0x10000, &v13);
    if ( (v13 & 0x10000) == 0
      || ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))a2->lpVtbl->GetUIObjectOf)(
           a2,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v14) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
    }
    v9 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
           v14,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v15);
    v10 = (char *)a1 + 32;
    if ( v9 < 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v14 + 128LL))(
              v14,
              pszSrc,
              260LL,
              v10);
      if ( v11 < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v15 + 128LL))(
              v15,
              pwszDst,
              260LL,
              v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    if ( v11 >= 0 && pwszDst[0] )
    {
      g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v14 + 32LL))(v14, v6);
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( !(unsigned int)OrderItem_GetSystemImageListIndexFromCache(a1, v12, (int *)&v13) )
      return v13;
    return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
  }
  if ( (int)OrderItem_GetSystemImageListIndexFromCache(a1, a2, (int *)&v13) >= 0 )
    return v13;
  return SHMapPIDLToSystemImageListIndex(a2, *(LPCITEMIDLIST *)a1, 0LL);
}
