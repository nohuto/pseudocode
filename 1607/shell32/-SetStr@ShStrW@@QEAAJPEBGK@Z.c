/*
 * XREFs of ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18014BF5C
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180145A7C (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x1803697A4 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x1804F2A00 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180103F90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18014BF0C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18014BFE4 (-Reset@ShStrW@@QEAAXXZ.c)
 */

signed int __fastcall ShStrW::SetStr(char **this, WCHAR *a2, unsigned int a3)
{
  signed int result; // eax

  ShStrW::Reset((ShStrW *)this);
  result = 1;
  if ( a2 && *a2 && a3 )
  {
    if ( a3 == -1 )
    {
      a3 = lstrlenW(a2);
      if ( a3 )
      {
LABEL_6:
        result = ShStrW::SetSize((ShStrW *)this, a3 + 1);
        if ( result >= 0 )
          return StringCchCopyNW(this[17], *((unsigned int *)this + 36), (char *)a2, a3);
        return result;
      }
      result = ResultFromKnownLastError();
    }
    if ( !a3 )
      return result;
    goto LABEL_6;
  }
  return result;
}
