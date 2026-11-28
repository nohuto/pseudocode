/*
 * XREFs of WPP_SF_D_IPV6__IPV6_s @ 0x1C016F7D4
 * Callers:
 *     IppMulticastForwardingTrace @ 0x1C016EF40 (IppMulticastForwardingTrace.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6__IPV6_s(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rdx
  int v8; // [rsp+98h] [rbp+20h] BYREF

  v8 = a4;
  v6 = -1LL;
  do
    ++v6;
  while ( aPacketHoplimit[v6] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, int *, __int64, __int64, __int64, __int64, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_cefba04de5943846cb6720ac9e803909_Traceguids,
           11LL,
           &v8,
           4LL,
           a5,
           16LL,
           a6,
           16LL,
           "Packet hoplimit is low. Dropping",
           v6 + 1,
           0LL);
}
