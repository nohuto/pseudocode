/*
 * XREFs of ?SetMaximumCellArrayDimensions@CCellArrayManager@@UEAAJHH@Z @ 0x180186770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCellArrayManager::SetMaximumCellArrayDimensions(CCellArrayManager *this, int a2, int a3)
{
  __int64 result; // rax

  *((_DWORD *)this + 14) = a2;
  result = 0LL;
  *((_DWORD *)this + 15) = a3;
  return result;
}
