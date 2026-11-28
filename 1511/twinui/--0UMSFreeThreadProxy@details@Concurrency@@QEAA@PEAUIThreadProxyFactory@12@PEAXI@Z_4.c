/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1801294B4
 * Callers:
 *     sub_18012936C @ 0x18012936C (sub_18012936C.c)
 * Callees:
 *     sub_180129590 @ 0x180129590 (sub_180129590.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180129590(this, a2, a3);
  *(_QWORD *)this = off_180611DA0;
  *((_QWORD *)this + 1) = off_180611D80;
  *((_QWORD *)this + 2) = off_180611D58;
  *((_QWORD *)this + 3) = off_180611D30;
  *((_QWORD *)this + 5) = off_180611CC8;
  *((_QWORD *)this + 6) = off_180611CA8;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 15) = 0LL;
  return this;
}
