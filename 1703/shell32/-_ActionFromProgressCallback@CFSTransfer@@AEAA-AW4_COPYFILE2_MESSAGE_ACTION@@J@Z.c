/*
 * XREFs of ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x1803C682C
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x1803C7338 (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_ActionFromProgressCallback(CFSTransfer *this, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 != 2555919 )
    return a2 < 0;
  if ( *((_QWORD *)this + 10) )
    return 4LL;
  return result;
}
