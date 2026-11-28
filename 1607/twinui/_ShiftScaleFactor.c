/*
 * XREFs of _ShiftScaleFactor @ 0x1801A7AC8
 * Callers:
 *     ?GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z @ 0x1801A7A10 (-GetStartTilesScaleFactor@@YAXAEBU_DPI_INFORMATION@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ShiftScaleFactor(unsigned int a1, int a2)
{
  int v2; // r8d
  _DWORD *v3; // r9
  int v4; // r8d

  v2 = 0;
  v3 = dword_18067F268;
  do
  {
    if ( *v3 == a1 )
      break;
    ++v2;
    ++v3;
  }
  while ( (unsigned __int64)v2 < 4 );
  v4 = a2 + v2;
  if ( v4 >= 0 && (unsigned __int64)v4 < 4 )
    return (unsigned int)dword_18067F268[v4];
  return a1;
}
