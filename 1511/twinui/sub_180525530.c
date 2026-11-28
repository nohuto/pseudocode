/*
 * XREFs of sub_180525530 @ 0x180525530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180525530(__int64 a1, char a2)
{
  HKEY v4; // rcx
  HKEY v5; // rcx

  v4 = *(HKEY *)(a1 + 24);
  if ( v4 )
    RegCloseKey(v4);
  v5 = *(HKEY *)(a1 + 16);
  if ( v5 )
    RegCloseKey(v5);
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
