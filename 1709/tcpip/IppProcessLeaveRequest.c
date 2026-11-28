/*
 * XREFs of IppProcessLeaveRequest @ 0x1C0171858
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C00171A0 (IppSetMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C0019758 (IppGroupTrace.c)
 *     IppValidateMulticastOptions @ 0x1C00197B0 (IppValidateMulticastOptions.c)
 *     IppFindMulticastSessionState @ 0x1C017E1E4 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessLeaveRequest(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 MulticastSessionState; // rax
  __int64 v10; // rcx
  int *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), a4, 0, 0LL);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    v11 = *(int **)(a1 + 40);
    v12 = MulticastSessionState;
    if ( MulticastSessionState )
    {
      IppGroupTrace(v10, (int)"Processing leave request", v11, a4);
      return IppSetMulticastSessionState(v13, v12, 0, 0, 0LL);
    }
    else
    {
      IppGroupTrace(v10, (int)"Error processing leave request: No state for group", v11, a4);
      return 3221225793LL;
    }
  }
  return result;
}
