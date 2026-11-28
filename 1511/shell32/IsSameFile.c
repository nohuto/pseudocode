/*
 * XREFs of IsSameFile @ 0x180468414
 * Callers:
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x18030C390 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x180468394 (-GetFileInfoByHandle@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 */

__int64 __fastcall IsSameFile(unsigned __int16 *a1, unsigned __int16 *a2)
{
  __int64 result; // rax
  struct _BY_HANDLE_FILE_INFORMATION v5; // [rsp+20h] [rbp-29h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v6; // [rsp+58h] [rbp+Fh] BYREF

  if ( !StrCmpICW(a1, a2) )
    return 0LL;
  v6.dwFileAttributes = 0;
  memset_0(&v6.ftCreationTime, 0, 0x30uLL);
  result = GetFileInfoByHandle(a1, &v6);
  if ( (int)result >= 0 )
  {
    v5.dwFileAttributes = 0;
    memset_0(&v5.ftCreationTime, 0, 0x30uLL);
    result = GetFileInfoByHandle(a2, &v5);
    if ( (int)result >= 0 )
      return v6.dwVolumeSerialNumber != v5.dwVolumeSerialNumber
          || v6.nFileIndexHigh != v5.nFileIndexHigh
          || v6.nFileIndexLow != v5.nFileIndexLow;
  }
  return result;
}
