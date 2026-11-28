/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x18043F544
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18043DF2C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x18043E5B0 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x180437458 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180458D94 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFSTransfer::_ShouldRetryCopy(LPCWSTR *this, signed int a2, char a3)
{
  unsigned int v4; // edi
  signed int Error; // ebx
  HANDLE hFile; // [rsp+40h] [rbp-28h] BYREF
  char FileInformation[4]; // [rsp+48h] [rbp-20h] BYREF
  int v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = a2;
  Error = a2;
  if ( a2 == -2147022976 )
  {
    hFile = 0LL;
    if ( (int)Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(this[30], 128LL, 7LL) >= 0 )
    {
      if ( GetFileInformationByHandleEx(hFile, FileAttributeTagInfo, FileInformation, 8u) )
      {
        Error = 0;
LABEL_6:
        if ( v10 == -2147483627 )
        {
          Error = -2147024713;
          if ( (a3 & 2) != 0 )
          {
            CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
            if ( DeleteFileWithRetry(this[30]) )
              Error = 0;
            else
              Error = ResultFromKnownLastError();
          }
        }
        goto LABEL_11;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
        goto LABEL_6;
    }
LABEL_11:
    CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&hFile);
  }
  if ( Error >= 0 )
    return (unsigned int)Error;
  return v4;
}
