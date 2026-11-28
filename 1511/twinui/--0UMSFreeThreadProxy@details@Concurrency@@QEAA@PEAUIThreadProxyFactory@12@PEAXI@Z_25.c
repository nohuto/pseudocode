/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25 @ 0x1804235FC
 * Callers:
 *     sub_180422E54 @ 0x180422E54 (sub_180422E54.c)
 *     sub_18042929C @ 0x18042929C (sub_18042929C.c)
 * Callees:
 *     sub_180423564 @ 0x180423564 (sub_180423564.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180423564(this);
  *(_QWORD *)this = off_1806896F0;
  *((_QWORD *)this + 1) = off_1806896A8;
  *((_QWORD *)this + 4) = off_180689688;
  *((_QWORD *)this + 5) = off_180689638;
  return this;
}
