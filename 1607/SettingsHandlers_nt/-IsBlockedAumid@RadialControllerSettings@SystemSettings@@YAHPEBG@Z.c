/*
 * XREFs of ?IsBlockedAumid@RadialControllerSettings@SystemSettings@@YAHPEBG@Z @ 0x18027B640
 * Callers:
 *     ?EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z @ 0x18027B150 (-EnumAppWindowProc@RadialControllerSettings@SystemSettings@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::IsBlockedAumid(wchar_t *Str, const unsigned __int16 *a2)
{
  unsigned __int8 v2; // bl
  PCNZWCH *v3; // rsi
  int v4; // edi
  int v6; // edi
  const wchar_t **i; // rsi

  v2 = 0;
  v3 = (PCNZWCH *)off_1803284B8;
  v4 = 0;
  while ( CompareStringW(0x7Fu, 1u, (PCNZWCH)Str, -1, *v3, -1) != 2 )
  {
    ++v4;
    ++v3;
    if ( (unsigned __int64)v4 >= 2 )
    {
      v6 = 0;
      for ( i = (const wchar_t **)&off_1803284C8; !wcsstr(Str, *i); ++i )
      {
        if ( ++v6 )
          return v2;
      }
      return 1;
    }
  }
  return 1;
}
