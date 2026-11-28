/*
 * XREFs of ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664
 * Callers:
 *     SHELL32_SetPlaceholderReparsePointAttribute @ 0x18030CB20 (SHELL32_SetPlaceholderReparsePointAttribute.c)
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 *     ?SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_PLACEHOLDER_INFORMATION@@PEBW4PLACEHOLDER_STATES@@W4SetFilePlaceholderInformationAndStatesOption@123@@Z @ 0x1804641EC (-SetFilePlaceholderInformationAndStates@FilePlaceholderHelper@Internal@Windows@@YAJPEAXPEBUFILE_.c)
 *     ?SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z @ 0x18046450C (-SetPlaceholderReparsePointAndAttributes@@YAJPEBG_NK@Z.c)
 *     ?SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z @ 0x1804645D4 (-SetPlaceholderReparsePointAttribute@FilePlaceholderHelper@Internal@Windows@@YAJPEBG_NK@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180464A14 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x18040AE70 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

__int64 __fastcall SetPlaceholderReparsePointByHandle(void *a1, char a2, int a3)
{
  int Error; // edx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _BYTE FileInformation[4]; // [rsp+48h] [rbp-40h] BYREF
  int v10; // [rsp+4Ch] [rbp-3Ch]
  _QWORD InBuffer[3]; // [rsp+50h] [rbp-38h] BYREF
  int v12; // [rsp+68h] [rbp-20h]

  if ( GetFileInformationByHandleEx(a1, FileAttributeTagInfo, FileInformation, 8u)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    if ( !v10 || v10 == -2147483627 )
    {
      Error = 0;
      if ( a2 != (v10 != 0) )
      {
        Error = SetUsnSourceInfo(a1, a3);
        if ( Error >= 0 )
        {
          InBuffer[1] = 0LL;
          InBuffer[2] = 0LL;
          v12 = 0;
          InBuffer[0] = 2147483669LL;
          if ( DeviceIoControl(a1, a2 != 0 ? 589988 : 589996, InBuffer, 0x18u, 0LL, 0, &BytesReturned, 0LL) )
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
