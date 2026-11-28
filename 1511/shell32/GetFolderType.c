/*
 * XREFs of GetFolderType @ 0x180057B74
 * Callers:
 *     ?_GetFolderType@CFSFolder@@IEAA?AU_GUID@@XZ @ 0x180057524 (-_GetFolderType@CFSFolder@@IEAA-AU_GUID@@XZ.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802149C8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetFolderTypeFromCanonicalName @ 0x180057EE0 (SHGetFolderTypeFromCanonicalName.c)
 *     GetFolderString @ 0x180057FD8 (GetFolderString.c)
 *     GetCachedIniForFolder @ 0x180058060 (GetCachedIniForFolder.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800BCE4C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x180119BCC (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18023DEAC (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?ShouldUseStorageProviderViews@@YA_NPEBG@Z @ 0x18023F8A0 (-ShouldUseStorageProviderViews@@YA_NPEBG@Z.c)
 */

GUID *__fastcall GetFolderType(GUID *value, IUnknown *a2, const WCHAR *a3, const ITEMIDLIST *a4)
{
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  int DriveNumberW; // eax
  CMountPoint *v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v19; // ebx
  _BYTE *v20; // rdi
  bool v21; // al
  const GUID *v22; // rcx
  struct IShellItem2 *v23; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  BOOL SecuritySet[2]; // [rsp+40h] [rbp-C0h] BYREF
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
    if ( (int)CMountPoint::GetMountPoint(DriveNumberW, (struct CMountPoint **)SecuritySet) >= 0 )
    {
      v12 = *(CMountPoint **)SecuritySet;
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 456LL))(*(_QWORD *)SecuritySet)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 368LL))(v12)
        || (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 392LL))(v12) )
      {
        *value = FOLDERTYPEID_Generic;
      }
      CMountPoint::Release(v12);
    }
  }
  v13 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v13 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v13 && !PathIsRootW(a3) && (int)GetCachedIniForFolder(a2, a4) >= 0 )
  {
    if ( (unsigned int)GetFolderString(v23, L"ViewState", L"FolderType", valuea, 260) )
      SHGetFolderTypeFromCanonicalName(valuea, value);
    ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
  }
  v14 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v14 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v14 )
  {
    if ( propBag )
    {
      valuea[0] = 0;
      PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", valuea, 260);
      if ( valuea[0] )
        SHGetFolderTypeFromCanonicalName(valuea, value);
    }
  }
  v15 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v15 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v15 )
  {
    v19 = 0;
    v20 = &unk_18064FD50;
    while ( (int)SHGetFolderPathEx(*((_QWORD *)v20 - 2), 0x4000LL, 0LL, String2, 260) < 0
         || (((4 * (~*v20 & 2)) | 2) & (unsigned int)PathComparePaths(String2, a3)) == 0 )
    {
      ++v19;
      v20 += 24;
      if ( (unsigned __int64)v19 >= 9 )
        goto LABEL_31;
    }
    *value = **(&off_18064FD48 + 3 * v19);
  }
LABEL_31:
  v16 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v16 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v16 && propBag && PSPropertyBag_ReadGUID(propBag, L"KnownFolderDerivedFolderType", value) < 0 )
  {
    if ( CoCreateInstance(
           &CLSID_KnownFolderManager,
           0LL,
           1u,
           &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
           (LPVOID *)SecuritySet) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, const WCHAR *, __int64, struct IShellItem2 **))(**(_QWORD **)SecuritySet + 80LL))(
             *(_QWORD *)SecuritySet,
             a3,
             1LL,
             &v23) >= 0 )
      {
        ((void (__fastcall *)(struct IShellItem2 *, GUID *))v23->lpVtbl->GetPropertyStoreWithCreateObject)(v23, value);
        ((void (__fastcall *)(struct IShellItem2 *))v23->lpVtbl->Release)(v23);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
    PSPropertyBag_WriteGUID(propBag, L"KnownFolderDerivedFolderType", value);
  }
  SafeRelease<IPropertyBag>(&propBag);
  v17 = *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 - *(_QWORD *)&value->Data1;
  if ( *(_QWORD *)&FOLDERTYPEID_Invalid.Data1 == *(_QWORD *)&value->Data1 )
    v17 = *(_QWORD *)FOLDERTYPEID_Invalid.Data4 - *(_QWORD *)value->Data4;
  if ( !v17 )
  {
    v21 = ShouldUseStorageProviderViews(a3);
    v22 = &FOLDERTYPEID_StorageProviderGeneric;
    if ( !v21 )
      v22 = &FOLDERTYPEID_Generic;
    *value = *v22;
  }
  return value;
}
