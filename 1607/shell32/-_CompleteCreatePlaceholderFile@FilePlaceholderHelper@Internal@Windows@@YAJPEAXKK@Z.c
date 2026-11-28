/*
 * XREFs of ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180464A14
 * Callers:
 *     ?CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KW4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAX@Z @ 0x180463B64 (-CreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES.c)
 *     ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180463C4C (-CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x18040AE70 (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x180464664 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 */

int __fastcall Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(
        Windows::Internal::FilePlaceholderHelper *this,
        void *a2,
        int a3)
{
  int v3; // ebx
  int result; // eax
  _DWORD FileInformation[2]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (int)a2;
  result = SetUsnSourceInfo(this, a3);
  if ( result >= 0 )
  {
    if ( (unsigned int)(v3 - 1) <= 1 || v3 == 4 && GetLastError() != 183 )
    {
      return SetPlaceholderReparsePointByHandle(this, 1, 0);
    }
    else if ( GetFileInformationByHandleEx(this, FileAttributeTagInfo, FileInformation, 8u)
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
