/*
 * XREFs of ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B707C
 * Callers:
 *     GetRoamingLastObservedChangeTime @ 0x1800B5BB0 (GetRoamingLastObservedChangeTime.c)
 * Callees:
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x1800050EC (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 *     RegGetValueW @ 0x18002CC10 (RegGetValueW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x1800B7330 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall StateSpace::GetRoamingLastObservedChangeTime(StateSpace *this, struct _FILETIME *a2)
{
  char v3; // di
  int v4; // eax
  unsigned int ValueW; // ebx
  bool v6; // zf
  __int64 pcbData; // [rsp+60h] [rbp+18h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = 0LL;
  v3 = 0;
  v4 = StateSpace::OpenSystemAppDataRoamingSubkey(this, 1u, &hkey);
  ValueW = v4;
  if ( v4 )
  {
    v6 = v4 == 2;
    goto LABEL_5;
  }
  LODWORD(pcbData) = 8;
  ValueW = RegGetValueW(hkey, 0LL, L"LastChange", 8u, 0LL, a2, (LPDWORD)&pcbData);
  if ( ValueW != 2 )
  {
    v6 = !StateFileTime::IsValidOverride(a2);
LABEL_5:
    if ( !v6 )
      goto LABEL_7;
  }
  ValueW = 0;
  v3 = 1;
LABEL_7:
  if ( hkey )
    RegCloseKey(hkey);
  if ( v3 )
  {
    pcbData = 0x100000000LL;
    *a2 = (struct _FILETIME)0x100000000LL;
  }
  return ValueW;
}
