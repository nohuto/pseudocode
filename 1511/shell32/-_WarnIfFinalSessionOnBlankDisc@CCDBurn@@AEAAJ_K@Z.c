/*
 * XREFs of ?_WarnIfFinalSessionOnBlankDisc@CCDBurn@@AEAAJ_K@Z @ 0x180239328
 * Callers:
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurn::_WarnIfFinalSessionOnBlankDisc(CCDBurn *this, unsigned __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( *((_DWORD *)this + 179)
    && 100LL * *((_QWORD *)this + 92) / a2 < 0x46
    && ShellMessageBoxW(g_hinst, *((HWND *)this + 87), (LPCWSTR)0x313A, (LPCWSTR)0x3110, 0x134u) == 7 )
  {
    return (unsigned int)-2147023673;
  }
  return v2;
}
