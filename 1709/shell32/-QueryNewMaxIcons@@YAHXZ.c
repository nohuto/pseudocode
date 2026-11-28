/*
 * XREFs of ?QueryNewMaxIcons@@YAHXZ @ 0x180093310
 * Callers:
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z @ 0x180093398 (-GetRegInt@@YAHPEAUHKEY__@@PEBGH@Z.c)
 */

__int64 QueryNewMaxIcons(void)
{
  HKEY v0; // rax
  unsigned int v1; // esi
  HKEY v2; // rdi
  __int32 RegInt; // ebx

  LODWORD(v0) = SHGetShellKeyEx((LPCWSTR)2);
  v1 = 0;
  v2 = v0;
  if ( !v0 || (RegInt = GetRegInt(v0, L"Max Cached Icons", 500), RegCloseKey(v2), RegInt < 100) )
    RegInt = 100;
  if ( RegInt > 0xFFFF )
    RegInt = 0xFFFF;
  LOBYTE(v1) = _InterlockedExchange((volatile __int32 *)Global_WindowsStorage_MaxIcons(), RegInt) != RegInt;
  return v1;
}
