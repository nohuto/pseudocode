/*
 * XREFs of IppProcessSetMulticastFilter @ 0x1C015430C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppSetMulticastSessionState @ 0x1C0086ED8 (IppSetMulticastSessionState.c)
 *     IppCreateMulticastSessionState @ 0x1C0087478 (IppCreateMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0087D3C (IppFindMulticastSessionState.c)
 *     IppValidateMulticastOptions @ 0x1C0087D98 (IppValidateMulticastOptions.c)
 */

__int64 __fastcall IppProcessSetMulticastFilter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        const void *a5,
        unsigned int a6,
        int a7,
        void *Src,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // rax
  _QWORD *MulticastSessionState; // rax
  __int64 v15; // rcx

  result = IppValidateMulticastOptions(*(_QWORD *)(a1 + 120), (__int64)a5, a7, (__int64)Src);
  if ( (int)result >= 0 )
  {
    MulticastSessionState = IppFindMulticastSessionState(a2, a1, a5, a4);
    if ( MulticastSessionState )
    {
      return IppSetMulticastSessionState(v15, (__int64)MulticastSessionState, a6, a7, Src);
    }
    else if ( a6 || a7 )
    {
      return IppCreateMulticastSessionState(a6, a2, a1, (__int64)a5, a4, a6, a7, (int)Src, a9, a10);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
