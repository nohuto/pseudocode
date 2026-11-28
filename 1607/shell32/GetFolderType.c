/*
 * XREFs of GetFolderType @ 0x1800B15EC
 * Callers:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x18010B2F0 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E44A8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x18004A3BC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     GetFolderString @ 0x18008D900 (GetFolderString.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18008DA00 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180103150 (SHGetFolderTypeFromCanonicalName.c)
 *     GetCachedIniForFolder @ 0x18010CC60 (GetCachedIniForFolder.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18014C880 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18018BE7C (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

GUID *__fastcall GetFolderType(GUID *value, IUnknown *a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v17; // edi
  _BYTE *v18; // rsi
  unsigned int DriveNumberW; // eax
  CMountPoint *v20; // rdi
  bool v21; // al
  const GUID *v22; // rcx
  struct IShellItem2 *v23; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  CMountPoint *ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR valuea[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+260h] [rbp+160h] BYREF

  *value = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  v8 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v8 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v8 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v9 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v9 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v9
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v23) >= 0 )
  {
    if ( !(unsigned int)CachedIsOfflineAvailable(v23, propBag) )
      *value = FOLDERTYPEID_Generic;
    ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
  }
  v10 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v10 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v10 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, ppv) >= 0 )
    {
      v20 = ppv[0];
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)ppv[0] + 456LL))(ppv[0])
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v20 + 368LL))(v20)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v20 + 392LL))(v20) )
      {
        *value = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v20);
    }
  }
  v11 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v11 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v11 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(a2, a4, a3, (void **)&v23) >= 0 )
  {
    if ( (unsigned int)GetFolderString((__int64)v23, (__int64)L"ViewState", (__int64)L"FolderType", valuea, 260) )
      SHGetFolderTypeFromCanonicalName(valuea, value);
    ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
  }
  v12 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v12 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v12 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v13 )
  {
    v17 = 0;
    v18 = &unk_1806B7AC0;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v18 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || (((4 * (~*v18 & 2)) | 2) & (unsigned int)PathComparePaths(String2, a3)) == 0 )
    {
      ++v17;
      v18 += 24;
      if ( (unsigned __int64)v17 >= 9 )
        goto LABEL_22;
    }
    *value = **(&off_1806B7AB8 + 3 * v17);
  }
LABEL_22:
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v14 && propBag && PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", value) < 0 )
  {
    if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, (LPVOID *)ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(CMountPoint *, const WCHAR *, __int64, struct IShellItem2 **))(*(_QWORD *)ppv[0] + 80LL))(
             ppv[0],
             a3,
             1LL,
             &v23) >= 0 )
      {
        ((void (__fastcall *)(struct IShellItem2 *, GUID *))v23->lpVtbl->GetPropertyStoreWithCreateObject)(v23, value);
        ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
      }
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", value);
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&propBag);
  v15 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v15 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v15 )
  {
    v21 = ShouldUseStorageProviderViews(a3);
    v22 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v21 )
      v22 = &FOLDERTYPEID_Generic;
    *value = *v22;
  }
  return value;
}
