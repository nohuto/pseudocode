/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C01670C8
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C001E5A0 (IgmpReceiveDatagrams.c)
 *     IppReceiveHeadersHelper @ 0x1C004B5E0 (IppReceiveHeadersHelper.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           4LL,
           a5,
           4LL,
           0LL);
}
