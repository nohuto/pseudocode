/*
 * XREFs of CopyOffloadIncapableStatus @ 0x18004A1B4
 * Callers:
 *     _PrivCopyOffloadStatus @ 0x18004A164 (_PrivCopyOffloadStatus.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CopyOffloadIncapableStatus(int a1)
{
  return (unsigned int)(a1 + 1073700191) <= 1 || a1 == -1073741637 || a1 == -1073740701 || a1 == -1073741808;
}
