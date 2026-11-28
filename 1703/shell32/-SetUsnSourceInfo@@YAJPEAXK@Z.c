/*
 * XREFs of ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x1803C614C
 * Callers:
 *     _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x1803C1B04 (_anonymous_namespace_--_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_.c)
 *     ?CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z @ 0x1803D3AB8 (-CreateFileWithUsnSourceInfo@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXKKPEAPEAX@Z.c)
 *     ?SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z @ 0x1803D486C (-SetFileAttributesWithUsnSourceInfoByHandle@@YAJPEAXKKK@Z.c)
 *     ?SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z @ 0x1803D4DB8 (-SetPlaceholderReparsePointByHandle@@YAJPEAX_NK@Z.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x1803D5220 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 *     SetUsnSourceInfoOnStream @ 0x1804BC600 (SetUsnSourceInfoOnStream.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SetUsnSourceInfo(void *a1, int a2)
{
  unsigned int v2; // ebx
  DWORD v4; // [rsp+40h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-30h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+58h] [rbp-20h]

  v2 = 0;
  if ( a2 )
  {
    v5 = a2;
    v6 = 0LL;
    v7 = 0LL;
    if ( !DeviceIoControl(a1, 0x900FCu, &v5, 0x18u, 0LL, 0, &v4, 0LL) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
