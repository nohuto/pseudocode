/*
 * XREFs of ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180455E40
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18017AD5C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18017B9AC (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18017C528 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18019736C (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x180454E80 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180456C20 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180457B20 (-_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180458ADC (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     SHFlushPrivateProfile @ 0x18045AC48 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RecycleItem(
        CFSTransfer *this,
        IUnknown *a2,
        IUnknown *a3,
        unsigned int a4,
        struct IShellItem **a5)
{
  CFSTransfer *v8; // r14
  int inited; // ebx
  CFSTransfer *v10; // rcx
  int FileSystemOrPlaceholderPath; // eax
  __int64 v12; // rcx
  unsigned int v13; // r9d
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  __int64 v17; // rcx
  LPCWSTR pszFile; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h] BYREF
  int v21; // [rsp+3Ch] [rbp-14h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-10h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v8 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, a3, 3, a4);
  if ( inited < 0 || !IsFileSystemItem((struct IShellItem *)a2) && !*((_BYTE *)this + 232) )
    goto LABEL_33;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v10, (struct IShellItem *)a2) )
    goto LABEL_33;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, 0x8027001D);
    goto LABEL_33;
  }
  AvoidCurrentDirectory((char *)pszFile);
  while ( 1 )
  {
    v12 = *((_QWORD *)this + 9);
    if ( !v12
      || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v21) < 0
      || !v21
      || (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 9) + 40LL))(*((_QWORD *)this + 9), &v20) < 0 )
    {
      break;
    }
    if ( v20 < 0 )
    {
      v14 = CFSTransfer::_HandleRecycleErrors(v8, v20, a4, v13, (struct IShellItem *)a2);
      v15 = v20;
      if ( v14 != 2555907 )
        v15 = v14;
      v20 = v15;
      if ( v15 < 0 )
        goto LABEL_22;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 9) + 48LL))(
           *((_QWORD *)this + 9),
           &v22) < 0 )
      break;
    v15 = CFSTransfer::_DeleteFile(v8, v22, a4, (struct IShellItem *)a2, pszFile, a5);
    if ( v15 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      goto LABEL_21;
    }
LABEL_22:
    v16 = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, v15);
    v17 = *((_QWORD *)this + 9);
    inited = v16;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 64LL))(v17);
    if ( inited != 2555908 )
      goto LABEL_27;
  }
  v15 = CFSTransfer::_CheckAndDeleteFile(v8, a4, (struct IShellItem *)a2, pszFile, a5);
LABEL_21:
  if ( v15 < 0 )
    goto LABEL_22;
  inited = 2555912;
LABEL_27:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_33:
  CFSTransfer::_ClearTransferInfo(v8);
  return (unsigned int)inited;
}
