/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x1805094E4
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC8F4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18009BF34 (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocCreateForClasses @ 0x1800E00E0 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IShellItem_VerifyDownloadedItemType(struct IShellItem *a1, struct IBindCtx *a2, int *a3)
{
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rdi
  const WCHAR *ExtensionW; // rax
  PWSTR v10; // [rsp+20h] [rbp-E0h] BYREF
  PWSTR value; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszStr1; // [rsp+40h] [rbp-C0h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+48h] [rbp-B8h] BYREF
  IPropertyBag *propBag[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszStr2[264]; // [rsp+70h] [rbp-90h] BYREF

  *a3 = 0;
  v5 = -2147023267;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v12) >= 0 )
  {
    value = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"ServerFileName", &value);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    v10 = 0LL;
    if ( (int)GetObjectFromBindCtx(
                a2,
                L"SHBindCtxPropertyBag",
                &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                (void **)propBag) >= 0 )
    {
      PSPropertyBag_ReadStrAlloc(propBag[0], L"MimeType", &v10);
      ((void (__fastcall *)(IPropertyBag *))propBag[0]->lpVtbl->Release)(propBag[0]);
    }
    if ( value )
    {
      if ( !v10 )
        goto LABEL_12;
    }
    else if ( !v10 )
    {
      v5 = 0;
LABEL_24:
      CoTaskMemFree(value);
      CoTaskMemFree(v10);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      return v5;
    }
    v6 = StrCmpICW(L"text/html", v10);
    v7 = v12;
    *a3 = v6 == 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, IPropertyBag **))(*(_QWORD *)v7 + 136LL))(
           v7,
           &PKEY_MIMEType,
           propBag) >= 0 )
    {
      v5 = StrCmpICW((LPCWSTR)propBag[0], v10) != 0 ? 0x8007065D : 0;
      CoTaskMemFree(propBag[0]);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_24;
    }
LABEL_12:
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, IPropertyBag **))(*(_QWORD *)v12 + 136LL))(
           v12,
           &PKEY_FileExtension,
           propBag) < 0 )
      goto LABEL_24;
    if ( !value || (ExtensionW = PathFindExtensionW(value), StrCmpICW((LPCWSTR)propBag[0], ExtensionW)) )
    {
      if ( !v10 )
      {
LABEL_23:
        CoTaskMemFree(propBag[0]);
        goto LABEL_24;
      }
      if ( !(unsigned int)MIME_GetExtensionW(v10, pszStr2, 260LL) || StrCmpICW((LPCWSTR)propBag[0], pszStr2) )
      {
        rgClasses.hkClass = 0LL;
        rgClasses.pszClass = (PCWSTR)propBag[0];
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        if ( AssocCreateForClasses(&rgClasses, 1u, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 &pszStr1) >= 0 )
          {
            v5 &= -(StrCmpICW(pszStr1, v10) != 0);
            CoTaskMemFree((LPVOID)pszStr1);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_23;
      }
    }
    v5 = 0;
    goto LABEL_23;
  }
  return v5;
}
