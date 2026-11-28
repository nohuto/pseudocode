/*
 * XREFs of ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180459964
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180458D94 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180458E7C (-CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 *     SetUsnSourceInfo @ 0x18057BB00 (SetUsnSourceInfo.c)
 */

signed int __fastcall Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
        HANDLE hDevice,
        void *a2,
        unsigned int a3)
{
  int v3; // ebx
  signed int result; // eax
  _DWORD FileInformation[2]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int)a2;
  result = SetUsnSourceInfo(hDevice, a3);
  if ( result >= 0 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 || v3 == 4 && GetLastError() != 183 )
    {
      return SetPlaceholderReparsePointByHandle(hDevice);
    }
    else if ( GetFileInformationByHandleEx(hDevice, FileAttributeTagInfo, FileInformation, 8u)
           || (result = ResultFromKnownLastError(), result >= 0) )
    {
      if ( (FileInformation[0] & 0x400) == 0 || FileInformation[1] == -2147483627 )
        return 0;
      else
        return -2147024846;
    }
  }
  return result;
}
