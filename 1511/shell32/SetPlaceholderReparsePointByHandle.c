/*
 * XREFs of SetPlaceholderReparsePointByHandle @ 0x18057B9E4
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute @ 0x1802C1280 (SHELL32_SetPlaceholderReparsePointAttribute.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18043DF2C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x180459324 (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x180459664 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180459964 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 *     SetPlaceholderReparsePointAndAttributes @ 0x18057B938 (SetPlaceholderReparsePointAndAttributes.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetFileInformationByHandleEx_0 @ 0x180166724 (GetFileInformationByHandleEx_0.c)
 *     DeviceIoControl_0 @ 0x180166C46 (DeviceIoControl_0.c)
 *     SetUsnSourceInfo @ 0x18057BB00 (SetUsnSourceInfo.c)
 */

__int64 __fastcall SetPlaceholderReparsePointByHandle(HANDLE hDevice, char a2, unsigned int a3)
{
  signed int Error; // edx
  _BYTE FileInformation[4]; // [rsp+40h] [rbp-48h] BYREF
  int v9; // [rsp+44h] [rbp-44h]
  DWORD BytesReturned; // [rsp+48h] [rbp-40h] BYREF
  _QWORD InBuffer[3]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+68h] [rbp-20h]

  if ( GetFileInformationByHandleEx_0(hDevice, FileAttributeTagInfo, FileInformation, 8u)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !v9 || v9 == -2147483627 )
    {
      Error = 0;
      if ( a2 != (v9 != 0) )
      {
        Error = SetUsnSourceInfo(hDevice, a3);
        if ( Error >= 0 )
        {
          InBuffer[1] = 0LL;
          InBuffer[2] = 0LL;
          v12 = 0;
          InBuffer[0] = 2147483669LL;
          if ( DeviceIoControl_0(hDevice, a2 != 0 ? 589988 : 589996, InBuffer, 0x18u, 0LL, 0, &BytesReturned, 0LL) )
            return 0;
          else
            return (unsigned int)ResultFromKnownLastError();
        }
      }
    }
    else
    {
      return (unsigned int)-2147020503;
    }
  }
  return (unsigned int)Error;
}
