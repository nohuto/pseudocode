/*
 * XREFs of SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868
 * Callers:
 *     SetFileAttributesWithUsnSourceInfo @ 0x18057B7C4 (SetFileAttributesWithUsnSourceInfo.c)
 *     SetPlaceholderReparsePointAndAttributes @ 0x18057B938 (SetPlaceholderReparsePointAndAttributes.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetFileInformationByHandleEx_0 @ 0x180166724 (GetFileInformationByHandleEx_0.c)
 *     SetFileInformationByHandle_0 @ 0x180167D12 (SetFileInformationByHandle_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     SetUsnSourceInfo @ 0x18057BB00 (SetUsnSourceInfo.c)
 */

int __fastcall SetFileAttributesWithUsnSourceInfoByHandle(HANDLE hFile, int a2, int a3, unsigned int a4)
{
  int result; // eax
  int v9; // ebx
  __m128i FileInformation; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+30h] [rbp-48h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  int v13; // [rsp+40h] [rbp-38h]

  if ( GetFileInformationByHandleEx_0(hFile, FileBasicInfo, &FileInformation, 0x28u)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    v9 = a2 & a3 | v13 & ~a3;
    memset_0(&FileInformation, 0, 0x28uLL);
    v12 = -1LL;
    v11 = -1LL;
    FileInformation = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
    v13 = v9;
    result = SetUsnSourceInfo(hFile, a4);
    if ( result >= 0 )
    {
      if ( SetFileInformationByHandle_0(hFile, FileBasicInfo, &FileInformation, 0x28u) )
        return 0;
      else
        return ResultFromKnownLastError();
    }
  }
  return result;
}
