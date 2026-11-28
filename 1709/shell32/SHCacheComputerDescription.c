/*
 * XREFs of SHCacheComputerDescription @ 0x180236578
 * Callers:
 *     SHGetComputerDisplayName @ 0x1802365E0 (SHGetComputerDisplayName.c)
 * Callees:
 *     ?SkipServerSlashes@@YAPEBGPEBG@Z @ 0x1802047B0 (-SkipServerSlashes@@YAPEBGPEBG@Z.c)
 */

void __fastcall SHCacheComputerDescription(const unsigned __int16 *a1, _WORD *a2)
{
  __int64 v3; // rax
  DWORD cbData; // ebx
  const WCHAR *v5; // rax

  if ( a2 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a2[v3] );
    cbData = 2 * v3 + 2;
    v5 = SkipServerSlashes(a1);
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ComputerDescriptions",
      v5,
      1u,
      a2,
      cbData);
  }
}
