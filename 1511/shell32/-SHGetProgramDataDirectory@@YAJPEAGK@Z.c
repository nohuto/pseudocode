/*
 * XREFs of ?SHGetProgramDataDirectory@@YAJPEAGK@Z @ 0x1804ECBFC
 * Callers:
 *     ?_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804ED084 (-_GetDefaultGuestPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z @ 0x1804ED160 (-_GetDefaultUserPictureBytes@@YAJPEAPEAXPEAKPEAGK@Z.c)
 *     ?_GetUserPicturePath@@YAJPEAGK@Z @ 0x1804ED584 (-_GetUserPicturePath@@YAJPEAGK@Z.c)
 * Callees:
 *     <none>
 */

signed int __fastcall SHGetProgramDataDirectory(LPWSTR lpDst)
{
  signed int result; // eax
  DWORD v2; // eax

  result = -2147024809;
  if ( lpDst )
  {
    v2 = ExpandEnvironmentStringsW(L"%ProgramData%", lpDst, 0x104u);
    if ( v2 )
      return v2 > 0x104 ? 0x8007007A : 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
