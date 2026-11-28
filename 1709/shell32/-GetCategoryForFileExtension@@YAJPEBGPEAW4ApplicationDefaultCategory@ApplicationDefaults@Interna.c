/*
 * XREFs of ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803732B8
 * Callers:
 *     ?ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180372658 (-ApplyDefaultAssociationsXml@@YAJPEAUIStream@@_NW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007D5E0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetCategoryForFileExtension(
        const unsigned __int16 *a1,
        enum Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *a2)
{
  LSTATUS String; // eax
  unsigned int v4; // edi
  WCHAR String1[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *(_DWORD *)a2 = 0;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
             a1,
             2u,
             String1,
             0x104u);
  v4 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xB2,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      (const char *)(unsigned int)String);
    return v4;
  }
  if ( CompareStringOrdinal(String1, -1, L"music", -1, 1) == 2 )
  {
    *(_DWORD *)a2 = 0;
    return 0LL;
  }
  if ( CompareStringOrdinal(String1, -1, L"video", -1, 1) == 2 )
  {
    *(_DWORD *)a2 = 1;
    return 0LL;
  }
  return 2147680258LL;
}
