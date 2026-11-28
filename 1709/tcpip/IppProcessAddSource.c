/*
 * XREFs of IppProcessAddSource @ 0x1C0171574
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppModifyMulticastSessionState @ 0x1C00172D0 (IppModifyMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     IppGroupTrace @ 0x1C0019758 (IppGroupTrace.c)
 *     IppValidateMulticastOptions @ 0x1C00197B0 (IppValidateMulticastOptions.c)
 *     IppSourceGroupTrace @ 0x1C0171B78 (IppSourceGroupTrace.c)
 *     IppFindMulticastSessionState @ 0x1C017E1E4 (IppFindMulticastSessionState.c)
 */

__int64 __fastcall IppProcessAddSource(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        void *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // rax
  __int64 MulticastSessionState; // rsi
  int v13; // ecx
  __int64 v14; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 40), (__int64)a5, 1u, a6);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    IppSourceGroupTrace(v13, (unsigned int)"Processing add source request", *(_QWORD *)(a1 + 40), (_DWORD)a5, a6);
    if ( MulticastSessionState )
    {
      if ( *(_DWORD *)(MulticastSessionState + 24) == 1 )
      {
        IppGroupTrace(
          v14,
          (int)"Error processing add source request : Group is in exclude mode",
          *(int **)(a1 + 40),
          (__int64)a5);
        return 3221225485LL;
      }
      else
      {
        return IppModifyMulticastSessionState(v14, MulticastSessionState, 0, 0LL, 0, 1, a6);
      }
    }
    else
    {
      return IppCreateMulticastSessionState(v14, a2, a1, a5, a4, 0, 1, a6, a7, a8);
    }
  }
  return result;
}
