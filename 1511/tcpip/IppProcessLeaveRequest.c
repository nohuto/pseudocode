/*
 * XREFs of IppProcessLeaveRequest @ 0x1C015426C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C0086ED8 (IppSetMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C0087818 (IppGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C0087D3C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C0087D98 (IppValidateMulticastOptions.c)
 */

__int64 __fastcall IppProcessLeaveRequest(__int64 a1, __int64 a2, int a3, const void *a4)
{
  __int64 result; // rax
  _QWORD *MulticastSessionState; // rax
  __int64 v10; // rcx
  int *v11; // r8
  __int64 v12; // rsi
  __int64 v13; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 120), (__int64)a4, 0, 0LL);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a4, a3);
    v11 = *(int **)(a1 + 120);
    v12 = (__int64)MulticastSessionState;
    if ( MulticastSessionState )
    {
      IppGroupTrace(v10, (int)"Processing leave request", v11, (__int64)a4);
      return IppSetMulticastSessionState(v13, v12, 0, 0, 0LL);
    }
    else
    {
      IppGroupTrace(v10, (int)"Error processing leave request: No state for group", v11, (__int64)a4);
      return 3221225793LL;
    }
  }
  return result;
}
