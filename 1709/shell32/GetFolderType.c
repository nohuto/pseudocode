/*
 * XREFs of GetFolderType @ 0x18017ABCC
 * Callers:
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x18018FEDC (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x180071740 (SHGetFolderTypeFromCanonicalName.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180071CFC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800EEF64 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x1801DF3D4 (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ShouldUseStorageProviderViews @ 0x1801E176C (ShouldUseStorageProviderViews.c)
 *     GetCachedIniForFolder @ 0x1801EA988 (GetCachedIniForFolder.c)
 *     GetFolderString @ 0x1801EACD0 (GetFolderString.c)
 */

GUID *__fastcall GetFolderType(GUID *value, __int64 a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  unsigned int DriveNumberW; // eax
  CMountPoint *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // edi
  _DWORD *v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // al
  const GUID *v20; // rcx
  struct IShellItem2 *v22; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  CMountPoint *ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR valuea[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String2[264]; // [rsp+260h] [rbp+160h] BYREF

  *value = FOLDERTYPEID_Invalid;
  propBag = 0LL;
  SHGetViewStatePropertyBag(a4, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
  v7 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v7 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v7 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"FolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v8 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v8 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v8
    && PathIsNetworkPathW(a3)
    && SHCreateItemFromIDList(a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&v22) >= 0 )
  {
    if ( !(unsigned int)CachedIsOfflineAvailable(v22, propBag) )
      *value = FOLDERTYPEID_Generic;
    ((void (__fastcall *)(struct IShellItem2 *))v22->lpVtbl->Release)(v22);
  }
  v9 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v9 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v9 )
  {
    DriveNumberW = PathGetDriveNumberW(a3);
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, ppv) >= 0 )
    {
      v11 = ppv[0];
      if ( (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)ppv[0] + 456LL))(ppv[0])
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v11 + 368LL))(v11)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v11 + 392LL))(v11) )
      {
        *value = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v11);
    }
  }
  v12 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v12 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v12 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(0LL, a4, a3, (void **)&v22) >= 0 )
  {
    if ( (unsigned int)GetFolderString(v22, L"ViewState", L"FolderType", valuea) )
      SHGetFolderTypeFromCanonicalName(valuea, value);
    ((void (__fastcall *)(struct IShellItem2 *))v22->lpVtbl->Release)(v22);
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v13 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v14 )
  {
    v15 = 0;
    v16 = &unk_1805ED050;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v16 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || ((~(4 * (unsigned __int8)*v16) & 8 | 2) & (unsigned __int8)PathComparePaths(String2, a3)) == 0 )
    {
      ++v15;
      v16 += 6;
      if ( v15 >= 9 )
        goto LABEL_47;
    }
    *value = **(&off_1805ED048 + 3 * (int)v15);
  }
LABEL_47:
  v17 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v17 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v17 && propBag && PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", value) < 0 )
  {
    if ( CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, (LPVOID *)ppv) >= 0 )
    {
      if ( (*(int (__fastcall **)(CMountPoint *, const WCHAR *, __int64, struct IShellItem2 **))(*(_QWORD *)ppv[0] + 80LL))(
             ppv[0],
             a3,
             1LL,
             &v22) >= 0 )
      {
        ((void (__fastcall *)(struct IShellItem2 *, GUID *))v22->lpVtbl->GetPropertyStoreWithCreateObject)(v22, value);
        ((void (__fastcall *)(struct IShellItem2 *))v22->lpVtbl->Release)(v22);
      }
      (*(void (__fastcall **)(CMountPoint *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", value);
  }
  SafeRelease<IPropertyBag>((CCallbackPropertyBag **)&propBag);
  v18 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v18 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v18 )
  {
    v19 = ShouldUseStorageProviderViews(a3);
    v20 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v19 )
      v20 = &FOLDERTYPEID_Generic;
    *value = *v20;
  }
  return value;
}
