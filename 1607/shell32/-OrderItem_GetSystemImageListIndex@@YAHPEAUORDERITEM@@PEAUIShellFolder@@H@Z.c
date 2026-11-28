/*
 * XREFs of ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180516A38
 * Callers:
 *     ?_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z @ 0x1805188D0 (-_GetBitmap@CSFToolbar@@MEAAHHPEAVIBDATA@@H@Z.c)
 * Callees:
 *     Str_SetPtrW @ 0x180070870 (Str_SetPtrW.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800897C0 (SHMapPIDLToSystemImageListIndex.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x180516C30 (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 */

int __fastcall OrderItem_GetSystemImageListIndex(struct ORDERITEM *a1, IShellFolder *psf, int a3)
{
  _QWORD *v6; // r14
  struct IBindCtx *v7; // r8
  int v8; // eax
  char *v9; // r9
  int v10; // esi
  struct IShellFolder *v11; // rdx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  CHAR pszSrc[272]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+170h] [rbp+70h] BYREF

  if ( !a3 )
  {
    v6 = (_QWORD *)((char *)a1 + 40);
    CoTaskMemFree(*((LPVOID *)a1 + 5));
    *v6 = 0LL;
    g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, 0LL);
    if ( (SHGetAttributesWithBindCtx(psf, *(const struct _ITEMIDLIST_RELATIVE **)a1, v7, 0x10000) & 0x10000) == 0
      || ((int (__fastcall *)(IShellFolder *, _QWORD, __int64, struct ORDERITEM *, GUID *, _QWORD, __int64 *))psf->lpVtbl->GetUIObjectOf)(
           psf,
           0LL,
           1LL,
           a1,
           &GUID_000214ee_0000_0000_c000_000000000046,
           0LL,
           &v13) < 0 )
    {
      return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
    }
    v8 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
           v13,
           &GUID_000214f9_0000_0000_c000_000000000046,
           &v14);
    v9 = (char *)a1 + 32;
    if ( v8 < 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, CHAR *, __int64, char *))(*(_QWORD *)v13 + 128LL))(
              v13,
              pszSrc,
              260LL,
              v9);
      if ( v10 < 0 )
        goto LABEL_13;
      SHAnsiToUnicode(pszSrc, pwszDst, 260);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, char *))(*(_QWORD *)v14 + 128LL))(
              v14,
              pwszDst,
              260LL,
              v9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( v10 >= 0 && pwszDst[0] )
    {
      g_pfn_Str_SetPtrW((LPWSTR *)a1 + 3, pwszDst);
      goto LABEL_14;
    }
LABEL_13:
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 32LL))(v13, v6);
LABEL_14:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( !(unsigned int)OrderItem_GetSystemImageListIndexFromCache(a1, v11, &v12) )
      return v12;
    return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
  }
  if ( (int)OrderItem_GetSystemImageListIndexFromCache(a1, psf, &v12) >= 0 )
    return v12;
  return SHMapPIDLToSystemImageListIndex(psf, *(LPCITEMIDLIST *)a1, 0LL);
}
