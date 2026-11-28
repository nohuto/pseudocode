/*
 * XREFs of ?_HandleFirstCopyCallback@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803CC384
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1803CA808 (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     ?SHDuplicateHandle@@YAJPEAXPEAPEAX@Z @ 0x1800FD088 (-SHDuplicateHandle@@YAJPEAXPEAPEAX@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803CA578 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 */

__int64 __fastcall CFSTransfer::_HandleFirstCopyCallback(HANDLE *this, void *a2, HANDLE hSourceHandle)
{
  __int64 result; // rax
  void *v7; // r8

  result = SHDuplicateHandle(a2, this + 13);
  if ( (int)result >= 0 )
  {
    result = SHDuplicateHandle(hSourceHandle, this + 14);
    if ( (int)result >= 0 )
      return CFSTransfer::_CheckForStreamLoss((struct IShellItem **)this, a2, v7);
  }
  return result;
}
