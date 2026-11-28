/*
 * XREFs of ?Initialize@CTopViewDescription@@QEAAJPEBG@Z @ 0x18009966C
 * Callers:
 *     ?CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z @ 0x180099BA0 (-CTopViewDescription_Create@@YAJAEBU_GUID@@00PEBG0PEAPEAX@Z.c)
 * Callees:
 *     ?_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1800994D0 (-_InitializeColumnListWithEncryptionOwners@CTopViewDescription@@AEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ?_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800998F4 (-_GetPropertyBag@CTopViewDescription@@AEAAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTopViewDescription::Initialize(CTopViewDescription *this, const unsigned __int16 *a2)
{
  const struct _GUID *v4; // r9
  HRESULT PropertyBag; // edi
  IPropertyBag *v6; // rcx
  IPropertyBag *v7; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR value[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszName[264]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v12[264]; // [rsp+460h] [rbp+360h] BYREF

  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  PropertyBag = CTopViewDescription::_GetPropertyBag(this, a2, 0, v4, (void **)&propBag);
  if ( PropertyBag >= 0 )
  {
    v6 = propBag;
    *((_WORD *)this + 56) = 0;
    PropertyBag = PSPropertyBag_ReadStr(v6, L"Name", (LPWSTR)this + 56, 260);
    if ( PropertyBag >= 0 )
    {
      PSPropertyBag_ReadDWORD(propBag, L"Version", (DWORD *)this + 158);
      SHLoadIndirectString((PCWSTR)this + 56, (PWSTR)this + 318, 0x104u, 0LL);
      PSPropertyBag_ReadDWORD(propBag, L"LogicalViewMode", (DWORD *)this + 289);
      PSPropertyBag_ReadDWORD(propBag, L"IconSize", (DWORD *)this + 290);
      PSPropertyBag_ReadDWORD(propBag, L"QueryType", (DWORD *)this + 26);
      PSPropertyBag_ReadDWORD(propBag, L"HideFileNames", (DWORD *)this + 312);
      PSPropertyBag_ReadDWORD(propBag, L"DateCategorizerInfo", (DWORD *)this + 311);
      PSPropertyBag_ReadGUID(propBag, L"ChildViewID", (GUID *)((char *)this + 88));
      if ( PSPropertyBag_ReadStr(propBag, L"GroupBy", value, 260) >= 0 )
        PSGetPropertyKeyFromName(value, (PROPERTYKEY *)((char *)this + 1164));
      v7 = propBag;
      *((_DWORD *)this + 296) = 1;
      PSPropertyBag_ReadBOOL(v7, L"GroupAscending", (BOOL *)this + 296);
      if ( PSPropertyBag_ReadStr(propBag, L"StackBy", pszName, 260) >= 0 )
        PSGetPropertyKeyFromName(pszName, (PROPERTYKEY *)((char *)this + 1224));
      if ( PSPropertyBag_ReadStr(propBag, L"PrimaryProperty", v12, 260) >= 0 )
        PSGetPropertyKeyFromName(v12, (PROPERTYKEY *)((char *)this + 1252));
      PSPropertyBag_ReadDWORD(propBag, L"PrimarySettings", (DWORD *)this + 318);
      if ( (int)CTopViewDescription::_InitializeColumnListWithEncryptionOwners((unsigned __int16 **)this, a2, propBag) < 0 )
        PSPropertyBag_ReadStrAlloc(propBag, L"ColumnList", (PWSTR *)this + 149);
      PSPropertyBag_ReadStrAlloc(propBag, L"SortByList", (PWSTR *)this + 150);
    }
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  return (unsigned int)PropertyBag;
}
