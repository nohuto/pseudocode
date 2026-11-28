/*
 * XREFs of ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800BCC1C
 * Callers:
 *     ?GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z @ 0x18004A23C (-GetPathProcessNameFromProcessId@IsGameManager@@AEAAJKPEAVString@Internal@Windows@@@Z.c)
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18005EE50 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1800BCC50 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

HRESULT __fastcall wil::details::GetLastErrorFailHr()
{
  HRESULT result; // eax
  void *returnAddress; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(0LL, 0, 0LL, 0LL, 0LL, returnAddress);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
