/*
 * XREFs of WPP_SF__IPV4__IPV4_ @ 0x1C0177350
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 *     IgmpReceiveDatagrams @ 0x1C006C6C0 (IgmpReceiveDatagrams.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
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
