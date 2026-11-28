/*
 * XREFs of ?GetCategoryForFileExtension@@YAJPEBGPEAW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x18027AA6C
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x18027F8F8 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18019A100 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall GetCategoryForFileExtension(
        const wchar_t *fileExtension,
        Windows::Internal::ApplicationDefaults::ApplicationDefaultCategory *category)
{
  int String; // eax
  unsigned int v4; // edi
  wchar_t kind[264]; // [rsp+30h] [rbp-228h] BYREF
  void *retaddr; // [rsp+258h] [rbp+0h]

  *category = ApplicationDefaultCategory_Music;
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\KindMap",
             fileExtension,
             2u,
             kind,
             0x104u);
  v4 = String;
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB2u,
      "internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      String);
    return v4;
  }
  if ( CompareStringOrdinal(kind, -1, L"music", -1, 1) == 2 )
  {
    *category = ApplicationDefaultCategory_Music;
    return 0LL;
  }
  if ( CompareStringOrdinal(kind, -1, L"video", -1, 1) == 2 )
  {
    *category = ApplicationDefaultCategory_Video;
    return 0LL;
  }
  return 2147680258LL;
}
