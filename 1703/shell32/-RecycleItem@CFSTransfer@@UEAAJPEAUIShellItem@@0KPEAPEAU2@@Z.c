/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x1803C56B0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180016CB0 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CloudFileRecycleBin@@@wil@@CAX_NW4Re.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1800BBD20 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802CEECC (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x1802CEF2C (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x1803C2490 (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x1803C40C0 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C6850 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1803C7268 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C7A64 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x1803C8F6C (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x1803C93A4 (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x1803CB08C (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x1803CB660 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r15
  int inited; // edi
  bool v10; // bl
  __int64 v11; // rcx
  CFSTransfer *v12; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v14; // rcx
  unsigned int v15; // r9d
  int v16; // eax
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rcx
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF
  int v22; // [rsp+38h] [rbp-20h] BYREF
  int v23; // [rsp+3Ch] [rbp-1Ch] BYREF
  unsigned __int64 v24; // [rsp+40h] [rbp-18h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3u, a4);
  if ( inited < 0 )
    goto LABEL_32;
  v10 = IsFileSystemItem(a2);
  wil::Feature<__WilFeatureTraits_Feature_CloudFileRecycleBin>::ReportUsageToService(v11, 0);
  if ( !v10 )
    goto LABEL_32;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v12, a2) )
    goto LABEL_32;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath(a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, 0x8027001D);
    goto LABEL_32;
  }
  AvoidCurrentDirectory((char *)pszFile);
  while ( 1 )
  {
    v14 = *((_QWORD *)this + 9);
    if ( !v14
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 32LL))(v14, &v23) < 0
      || !v23
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v22) < 0 )
    {
      break;
    }
    if ( v22 < 0 )
    {
      v16 = CFSTransfer::_HandleRecycleErrors(v8, v22, a4, v15, a2);
      v17 = v22;
      if ( v16 != 2555907 )
        v17 = v16;
      v22 = v17;
      if ( v17 < 0 )
        goto LABEL_21;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
           *((_QWORD *)this + 9),
           &v24) < 0 )
      break;
    v17 = CFSTransfer::_DeleteFile(v8, v24, a4, a2, pszFile, a5);
    if ( v17 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      goto LABEL_20;
    }
LABEL_21:
    v18 = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), a2, 0LL, v17);
    v19 = *((_QWORD *)this + 9);
    inited = v18;
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 64LL))(v19);
    if ( inited != 2555908 )
      goto LABEL_26;
  }
  v17 = CFSTransfer::_CheckAndDeleteFile(v8, a4, a2, pszFile, a5);
LABEL_20:
  if ( v17 < 0 )
    goto LABEL_21;
  inited = 2555912;
LABEL_26:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_32:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
