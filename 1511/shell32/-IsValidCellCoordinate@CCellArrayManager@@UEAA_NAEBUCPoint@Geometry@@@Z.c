/*
 * XREFs of ?IsValidCellCoordinate@CCellArrayManager@@UEAA_NAEBUCPoint@Geometry@@@Z @ 0x1805CB9A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArrayManager::IsValidCellCoordinate(CCellArrayManager *this, const struct Geometry::CPoint *a2)
{
  int v2; // r8d
  __int64 result; // rax
  int v4; // ecx

  v2 = *((_DWORD *)this + 14);
  result = 0LL;
  if ( v2 == -1 || *(int *)a2 >= 0 && *(_DWORD *)a2 < v2 )
  {
    v4 = *((_DWORD *)this + 15);
    if ( v4 == -1 || *((int *)a2 + 1) >= 0 && *((_DWORD *)a2 + 1) < v4 )
      return 1LL;
  }
  return result;
}
