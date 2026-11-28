/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C8800
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180001FC8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x180084AF8 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1800AA9A8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800AAA30 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800BF608 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0B3C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1801C437C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18037E320 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_OnDemandFolderPopulation@@@wil@@CAX_.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803C54F0 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x1803C7110 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C9CE0 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1803CA738 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803CAF44 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803CC4E8 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803CC920 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1803CE680 (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x1803CEBF0 (SHFlushPrivateProfile.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180488930 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  __int64 v9; // rcx
  int inited; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  bool v13; // si
  __int64 v14; // r8
  __int64 v15; // r9
  WCHAR *v16; // rcx
  CFSTransfer *v17; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v19; // rcx
  unsigned int v20; // r9d
  int v21; // eax
  int v22; // ebx
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int16 *v26; // [rsp+38h] [rbp-38h] BYREF
  char v27; // [rsp+40h] [rbp-30h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-28h] BYREF
  int v29; // [rsp+50h] [rbp-20h] BYREF
  int v30; // [rsp+54h] [rbp-1Ch] BYREF
  unsigned __int64 v31; // [rsp+58h] [rbp-18h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_43;
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v9, 0);
  if ( IShellItem_IsPartialCloudFilePlaceholder(a2) )
  {
    pszPath = 0LL;
    v26 = 0LL;
    v27 = 1;
    v13 = (int)GetFileSystemOrPlaceholderPath(a2, &v26) >= 0;
    if ( v27 )
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&pszPath,
        v26);
    if ( v13 && PathFileExistsW(pszPath) )
      MicrosoftTelemetryAssertTriggeredNoArgs(v12, v11, v14, v15);
    wil::Feature<__WilFeatureTraits_Feature_OnDemandFolderPopulation>::ReportUsageToService(v12, v11, v14);
    if ( IsFolderNotStreamItem(a2) )
      inited = 2555912;
    v16 = (WCHAR *)pszPath;
    if ( pszPath )
      goto LABEL_40;
    goto LABEL_43;
  }
  if ( !IsFileSystemItem(a2) )
    goto LABEL_43;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v17, a2) )
    goto LABEL_43;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszPath);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_43;
  }
  AvoidCurrentDirectory((char *)pszPath);
  while ( 1 )
  {
    v19 = *((_QWORD *)this + 9);
    if ( !v19
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 32LL))(v19, &v30) < 0
      || !v30
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v29) < 0 )
    {
      break;
    }
    if ( v29 < 0 )
    {
      v21 = CFSTransfer::_HandleRecycleErrors(v8, v29, a4, v20, a2);
      v22 = v29;
      if ( v21 != 2555907 )
        v22 = v21;
      v29 = v22;
      if ( v22 < 0 )
        goto LABEL_31;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
           *((_QWORD *)this + 9),
           &v31) < 0 )
      break;
    v22 = CFSTransfer::_DeleteFile(v8, v31, a4, a2, pszPath, a5);
    if ( v22 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      goto LABEL_30;
    }
LABEL_31:
    v23 = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v22);
    v24 = *((_QWORD *)this + 9);
    inited = v23;
    if ( v24 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 64LL))(v24);
    if ( inited != 2555908 )
      goto LABEL_36;
  }
  v22 = CFSTransfer::_CheckAndDeleteFile(v8, a4, a2, pszPath, a5);
LABEL_30:
  if ( v22 < 0 )
    goto LABEL_31;
  inited = 2555912;
LABEL_36:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszPath, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszPath);
  v16 = (WCHAR *)pszPath;
LABEL_40:
  CoTaskMemFree(v16);
LABEL_43:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
