/*
 * XREFs of SHCacheComputerDescription @ 0x180283350
 * Callers:
 *     SHGetComputerDisplayName @ 0x1802833C0 (SHGetComputerDisplayName.c)
 * Callees:
 *     SkipServerSlashes @ 0x1800DE0B8 (SkipServerSlashes.c)
 */

void __fastcall SHCacheComputerDescription(const WCHAR *a1, _WORD *a2)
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
