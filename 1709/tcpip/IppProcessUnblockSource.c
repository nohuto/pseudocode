/*
 * XREFs of IppProcessUnblockSource @ 0x1C01719F4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00172D0 (IppModifyMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C0019758 (IppGroupTrace.c)
 *     IppValidateMulticastOptions @ 0x1C00197B0 (IppValidateMulticastOptions.c)
 *     IppSourceGroupTrace @ 0x1C0171B78 (IppSourceGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C017E1E4 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessUnblockSource(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  __int64 MulticastSessionState; // rax
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), a4, 1u, a5);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    v12 = MulticastSessionState;
    if ( MulticastSessionState && *(_DWORD *)(MulticastSessionState + 24) )
    {
      IppSourceGroupTrace(v11, (unsigned int)"Processing unblock source request", *(_QWORD *)(a1 + 40), a4, a5);
      return IppModifyMulticastSessionState(v13, v12, 1u, a5, 1, 0, 0LL);
    }
    else
    {
      IppGroupTrace(
        v11,
        (int)"Error processing unblock request: No state for group or group is in include mode",
        *(int **)(a1 + 40),
        a4);
      return 3221225485LL;
    }
  }
  return result;
}
