/*
 * XREFs of ??1String@Internal@Windows@@QEAA@XZ @ 0x18025C05C
 * Callers:
 *     ??1CLauncherOptions@@UEAA@XZ @ 0x180302594 (--1CLauncherOptions@@UEAA@XZ.c)
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180307C30 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z @ 0x1803C3D50 (-LoadDefaultIconImageFromRegKey@CRegTreeOptions@@IEAAHPEAX@Z.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18054D6C4 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 *     SHGetInputLanguageTag @ 0x1805819F0 (SHGetInputLanguageTag.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::String::~String(HSTRING *this)
{
  HSTRING v1; // rcx

  v1 = *this;
  if ( v1 )
    WindowsDeleteString(v1);
}
