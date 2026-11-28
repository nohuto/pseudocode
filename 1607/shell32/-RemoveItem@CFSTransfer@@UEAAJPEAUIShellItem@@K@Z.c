/*
 * XREFs of ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804561F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800812D0 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18008D964 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18017A7B8 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z @ 0x18017AD5C (-_InitTransferInfoSrc@CFSTransfer@@AEAAJPEAUIShellItem@@0IK@Z.c)
 *     ?_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z @ 0x18017B9AC (-_ShouldExcludeItem@CFSTransfer@@AEAAHPEAUIShellItem@@@Z.c)
 *     ?GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x18017C4C8 (-GetFileSystemOrPlaceholderPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IsFileSystemItem@@YA_NPEAUIShellItem@@@Z @ 0x18017C528 (-IsFileSystemItem@@YA_NPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     SHDeleteFile @ 0x1802602C8 (SHDeleteFile.c)
 *     ?FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z @ 0x180454E80 (-FileFailure@CFSTransfer@@UEAAJPEAUIShellItem@@PEBGJPEAGK@Z.c)
 *     ?_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z @ 0x180458224 (-_GetReparsePointTag@CFSTransfer@@AEAAKPEAUIShellItem@@@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180458734 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18045A2AC (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
 *     SHFlushPrivateProfile @ 0x18045AC48 (SHFlushPrivateProfile.c)
 */

__int64 __fastcall CFSTransfer::RemoveItem(CFSTransfer *this, IUnknown *a2, unsigned int a3)
{
  CFSTransfer *v3; // rbp
  int inited; // ebx
  CFSTransfer *v7; // rcx
  int FileSystemOrPlaceholderPath; // eax
  CFSTransfer *v9; // rcx
  CFSTransfer *v10; // rcx
  int v11; // eax
  LPCWSTR pszFile; // [rsp+30h] [rbp-28h] BYREF

  v3 = (CFSTransfer *)((char *)this - 8);
  inited = CFSTransfer::_InitTransferInfoSrc((CFSTransfer *)((char *)this - 8), a2, 0LL, 3, a3);
  if ( inited < 0 )
    goto LABEL_28;
  inited = -2147467259;
  if ( !IsFileSystemItem((struct IShellItem *)a2) && !*((_BYTE *)this + 232) )
    goto LABEL_28;
  inited = 2555909;
  if ( CFSTransfer::_ShouldExcludeItem(v7, (struct IShellItem *)a2) )
    goto LABEL_28;
  FileSystemOrPlaceholderPath = GetFileSystemOrPlaceholderPath((struct IShellItem *)a2, (unsigned __int16 **)&pszFile);
  inited = FileSystemOrPlaceholderPath;
  if ( FileSystemOrPlaceholderPath < 0 )
  {
    if ( FileSystemOrPlaceholderPath == -2147024774 )
      inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, 0x8027001D);
    goto LABEL_28;
  }
  while ( IsFolderNotStreamItem((struct IShellItem *)a2) )
  {
    inited = CFSTransfer::_RemoveDirectory(v9, pszFile);
    if ( inited >= 0 )
      goto LABEL_21;
    if ( !CFSTransfer::_GetReparsePointTag(v10, (struct IShellItem *)a2)
      && inited != -2147024891
      && inited != -2147024864 )
    {
      *((_DWORD *)this + 20) = 1;
      inited = 2555907;
    }
LABEL_14:
    if ( inited < 0 )
    {
      v11 = CFSTransfer::_HandleBaseApiErrorsSrc(v3, inited, 0x10000u, 0LL);
      if ( v11 != 2555907 )
        inited = v11;
      if ( inited < 0 )
        inited = CFSTransfer::FileFailure((CFSTransfer *)((char *)this + 8), (struct IShellItem *)a2, 0LL, inited);
    }
    if ( inited != 2555908 )
      goto LABEL_22;
  }
  CFSTransfer::_GetReparsePointTag(v9, (struct IShellItem *)a2);
  if ( !(unsigned int)SHDeleteFile(pszFile) )
  {
    inited = ResultFromKnownLastError();
    goto LABEL_14;
  }
LABEL_21:
  inited = 2555912;
LABEL_22:
  if ( ShouldProceedWithOperation(inited) && PathMatchSpecW(pszFile, L"*.ini;*.url") )
    SHFlushPrivateProfile(pszFile);
  CoTaskMemFree((LPVOID)pszFile);
LABEL_28:
  CFSTransfer::_ClearTransferInfo(v3);
  return (unsigned int)inited;
}
