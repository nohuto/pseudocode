/*
 * XREFs of ?_ShouldRetryCopy@CFSTransfer@@AEAAJJK@Z @ 0x1803CB160
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x1803CA030 (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?DeleteFileWithRetry@@YA_NPEBG@Z @ 0x1803C35E4 (-DeleteFileWithRetry@@YA_NPEBG@Z.c)
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x1803D3D24 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 */

__int64 __fastcall CFSTransfer::_ShouldRetryCopy(LPCWSTR *this, unsigned int a2, char a3)
{
  signed int Error; // edi
  _BYTE FileInformation[4]; // [rsp+48h] [rbp-30h] BYREF
  int v9; // [rsp+4Ch] [rbp-2Ch]

  Error = a2;
  if ( a2 == -2147022976
    && (int)Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFile(this[30], 128LL, 7LL) >= 0 )
  {
    if ( GetFileInformationByHandleEx(0LL, FileAttributeTagInfo, FileInformation, 8u) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_11;
    }
    if ( v9 == -2147483627 )
    {
      Error = -2147024713;
      if ( (a3 & 2) != 0 )
      {
        if ( DeleteFileWithRetry(this[30]) )
          return 0;
        Error = ResultFromKnownLastError();
      }
    }
  }
LABEL_11:
  if ( Error < 0 )
    return a2;
  return (unsigned int)Error;
}
