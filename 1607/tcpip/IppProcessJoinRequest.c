/*
 * XREFs of IppProcessJoinRequest @ 0x1C00A7E58
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppCreateMulticastSessionState @ 0x1C00A7F24 (IppCreateMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C00A83EC (IppGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C00A896C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C00A89C8 (IppValidateMulticastOptions.c)
 */

__int64 __fastcall IppProcessJoinRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v12; // rcx
  int v13; // ecx

  v7 = *(_QWORD *)(a1 + 40);
  result = IppValidateMulticastOptions(v7, a5, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    if ( IppFindMulticastSessionState(a2, a1, a5, a4) )
    {
      IppGroupTrace(v12, "Error processing join request : Group already exists", v7, a5);
      return 3221225485LL;
    }
    else
    {
      IppGroupTrace(v12, "Processing join request", v7, a5);
      return IppCreateMulticastSessionState(v13, a2, a1, a5, a4, 1, 0, 0, a6, a7);
    }
  }
  return result;
}
