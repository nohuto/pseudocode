/*
 * XREFs of SHRegOpenUSKeyW @ 0x1800234B0
 * Callers:
 *     SHRegGetUSValueW @ 0x18005AA60 (SHRegGetUSValueW.c)
 *     SHRegOpenUSKeyA @ 0x18006F230 (SHRegOpenUSKeyA.c)
 * Callees:
 *     ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18002301C (-_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18003A100 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  struct tagUSKEY *v9; // rax
  struct tagUSKEY *v10; // rdi
  LSTATUS v11; // eax
  LSTATUS v12; // ebx

  if ( !phNewUSKey )
    return 87;
  *phNewUSKey = 0LL;
  if ( hRelativeUSKey )
  {
    if ( !*(_QWORD *)hRelativeUSKey && !*((_QWORD *)hRelativeUSKey + 2) )
      return 87;
  }
  v9 = (struct tagUSKEY *)LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
    v11 = _PrivOpenRelativeUSKeyW((struct tagUSKEY *)hRelativeUSKey, pwzPath, samDesired, fIgnoreHKCU, v9);
  else
    v11 = _PrivOpenNonRelativeUSKeyW(pwzPath, samDesired, fIgnoreHKCU, v9);
  v12 = v11;
  if ( v11 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v12;
}
