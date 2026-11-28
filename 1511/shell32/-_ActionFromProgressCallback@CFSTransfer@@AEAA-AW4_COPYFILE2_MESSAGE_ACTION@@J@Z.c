/*
 * XREFs of ?_ActionFromProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@J@Z @ 0x180439A44
 * Callers:
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z @ 0x18043A6A0 (-_CopyProgressCallback@CFSTransfer@@AEAA-AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_ActionFromProgressCallback(CFSTransfer *this, int a2)
{
  __int64 result; // rax
  bool v3; // cl

  result = 0LL;
  v3 = *((_QWORD *)this + 10) != 0LL;
  if ( a2 != 2555919 )
    return a2 < 0;
  if ( v3 )
    return 4LL;
  return result;
}
