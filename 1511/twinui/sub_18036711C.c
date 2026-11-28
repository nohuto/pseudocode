/*
 * XREFs of sub_18036711C @ 0x18036711C
 * Callers:
 *     sub_180366980 @ 0x180366980 (sub_180366980.c)
 * Callees:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_20 @ 0x1803672C8 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_20.c)
 */

__int64 __fastcall sub_18036711C(
        __int64 a1,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3,
        unsigned int a4)
{
  Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
    (Concurrency::details::UMSFreeThreadProxy *)a1,
    a2,
    a3,
    a4);
  *(_DWORD *)(a1 + 100) = 1;
  *(_QWORD *)a1 = off_18067AEC8;
  *(_QWORD *)(a1 + 8) = off_18067B320;
  *(_QWORD *)(a1 + 16) = off_18067B5F0;
  *(_QWORD *)(a1 + 176) = off_18067ABF0;
  *(_QWORD *)(a1 + 184) = off_18067B2F8;
  return a1;
}
