/*
 * XREFs of _ParseAppLaunchUriFromString_::_1_::dtor$4 @ 0x1801FCD33
 * Callers:
 *     <none>
 * Callees:
 *     ??1ParsedAppLaunchUri@@QEAA@XZ @ 0x1801FAC7C (--1ParsedAppLaunchUri@@QEAA@XZ.c)
 */

void __fastcall ParseAppLaunchUriFromString_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 40) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    ParsedAppLaunchUri::~ParsedAppLaunchUri(*(ParsedAppLaunchUri **)(a2 + 80));
  }
}
