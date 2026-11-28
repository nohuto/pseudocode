/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x180010A54
 * Callers:
 *     SHRegCreateUSKeyW @ 0x180010B50 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000DFD0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(char *a1, char a2, int a3, HKEY *a4)
{
  int v7; // esi
  unsigned int Key; // edi
  int v10; // r14d
  HKEY v12; // rcx

  v7 = a2 & 3;
  Key = 0;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v10 = a2 & 0xC;
  if ( v10 )
    Key = RegCreateKeyExInternalW(-2147483646LL, a1, 0LL, &pszBase);
  else
    a4[3] = HKEY_LOCAL_MACHINE;
  if ( Key || !v7 )
    a4[1] = HKEY_CURRENT_USER;
  else
    Key = RegCreateKeyExInternalW(-2147483647LL, a1, 0LL, &pszBase);
  if ( !Key )
  {
    if ( v10 && v7 || (int)StringCchCopyW((char *)a4 + 32, 256LL, a1) >= 0 )
      return Key;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v12 = a4[2];
  if ( v12 )
    RegCloseKey(v12);
  return Key;
}
