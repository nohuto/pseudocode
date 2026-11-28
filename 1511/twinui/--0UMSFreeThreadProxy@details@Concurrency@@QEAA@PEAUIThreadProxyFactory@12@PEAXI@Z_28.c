/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_28 @ 0x180423768
 * Callers:
 *     sub_180423230 @ 0x180423230 (sub_180423230.c)
 *     sub_18044B298 @ 0x18044B298 (sub_18044B298.c)
 * Callees:
 *     sub_180423364 @ 0x180423364 (sub_180423364.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180423364((__int64)this);
  *(_QWORD *)this = &off_180688FE8;
  *((_QWORD *)this + 1) = off_180688CD8;
  *((_QWORD *)this + 4) = off_180688C78;
  return this;
}
