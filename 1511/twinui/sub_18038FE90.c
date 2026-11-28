/*
 * XREFs of sub_18038FE90 @ 0x18038FE90
 * Callers:
 *     sub_1803909FC @ 0x1803909FC (sub_1803909FC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

HRESULT __fastcall sub_18038FE90(__int64 a1)
{
  HRESULT result; // eax

  result = SHGetKnownFolderIDList(&kfid, 0, 0LL, (LPITEMIDLIST *)(a1 + 24));
  if ( result >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    *(_QWORD *)(a1 + 16) = SHCORE_188(sub_180391390, -3LL, 0LL, 0LL, 0LL, a1);
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( *(_QWORD *)(a1 + 16) )
      return 0;
    else
      return sub_1800B1F90();
  }
  return result;
}
