/*
 * XREFs of ?IShellItem_VerifyDownloadedItemType@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAH@Z @ 0x1804F8224
 * Callers:
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x180357F04 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     AssocCreateForClasses @ 0x18001B460 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItem_VerifyDownloadedItemType(struct IShellItem *a1, struct IBindCtx *a2, int *a3)
{
  unsigned int v5; // edi
  int v6; // ebx
  const WCHAR *v7; // rdx
  int v8; // ebx
  const WCHAR *ExtensionW; // rax
  PWSTR v11; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+50h] [rbp-B0h] BYREF
  IPropertyBag *propBag; // [rsp+68h] [rbp-98h] BYREF
  LPCWSTR pszStr1[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszStr2[264]; // [rsp+80h] [rbp-80h] BYREF

  *a3 = 0;
  v5 = -2147023267;
  if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v13) >= 0 )
  {
    value = 0LL;
    propBag = 0LL;
    if ( a2 )
    {
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPCWSTR *))a2->lpVtbl->GetObjectParam)(
             a2,
             L"SHBindCtxPropertyBag",
             pszStr1) >= 0 )
      {
        v6 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, IPropertyBag **))pszStr1[0])(
               pszStr1[0],
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &propBag);
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr1[0] + 16LL))(pszStr1[0]);
        if ( v6 >= 0 )
        {
          PSPropertyBag_ReadStrAlloc(propBag, L"ServerFileName", &value);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
    }
    v7 = 0LL;
    propBag = 0LL;
    v11 = 0LL;
    if ( a2 )
    {
      if ( ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, LPCWSTR *))a2->lpVtbl->GetObjectParam)(
             a2,
             L"SHBindCtxPropertyBag",
             pszStr1) >= 0 )
      {
        v8 = (**(__int64 (__fastcall ***)(LPCWSTR, GUID *, IPropertyBag **))pszStr1[0])(
               pszStr1[0],
               &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
               &propBag);
        (*(void (__fastcall **)(LPCWSTR))(*(_QWORD *)pszStr1[0] + 16LL))(pszStr1[0]);
        if ( v8 >= 0 )
        {
          PSPropertyBag_ReadStrAlloc(propBag, L"MimeType", &v11);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
        }
      }
      v7 = v11;
    }
    if ( value )
    {
      if ( !v7 )
        goto LABEL_17;
    }
    else if ( !v7 )
    {
      v5 = 0;
LABEL_29:
      CoTaskMemFree(value);
      CoTaskMemFree(v11);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      return v5;
    }
    *a3 = StrCmpICW(L"text/html", v7) == 0;
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v13 + 136LL))(
           v13,
           &PKEY_MIMEType,
           pszStr1) >= 0 )
    {
      v5 = StrCmpICW(pszStr1[0], v11) != 0 ? 0x8007065D : 0;
      CoTaskMemFree((LPVOID)pszStr1[0]);
      if ( (v5 & 0x80000000) == 0 )
        goto LABEL_29;
    }
LABEL_17:
    if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, IPropertyBag **))(*(_QWORD *)v13 + 136LL))(
           v13,
           &PKEY_FileExtension,
           &propBag) < 0 )
      goto LABEL_29;
    if ( !value || (ExtensionW = PathFindExtensionW(value), StrCmpICW((LPCWSTR)propBag, ExtensionW)) )
    {
      if ( !v11 )
      {
LABEL_28:
        CoTaskMemFree(propBag);
        goto LABEL_29;
      }
      if ( !(unsigned int)MIME_GetExtensionW(v11, pszStr2, 260LL) || StrCmpICW((LPCWSTR)propBag, pszStr2) )
      {
        rgClasses.hkClass = 0LL;
        rgClasses.pszClass = (PCWSTR)propBag;
        rgClasses.ac = ASSOCCLASS_PROGID_STR;
        if ( AssocCreateForClasses(&rgClasses, 1u, &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22, &ppv) >= 0 )
        {
          if ( (*(int (__fastcall **)(void *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)ppv + 24LL))(
                 ppv,
                 2147942402LL,
                 0LL,
                 pszStr1) >= 0 )
          {
            v5 &= -(StrCmpICW(pszStr1[0], v11) != 0);
            CoTaskMemFree((LPVOID)pszStr1[0]);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        goto LABEL_28;
      }
    }
    v5 = 0;
    goto LABEL_28;
  }
  return v5;
}
