/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27 @ 0x1804236FC
 * Callers:
 *     sub_1804230F4 @ 0x1804230F4 (sub_1804230F4.c)
 *     sub_180429240 @ 0x180429240 (sub_180429240.c)
 * Callees:
 *     sub_1804234C0 @ 0x1804234C0 (sub_1804234C0.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1804234C0(this);
  *(_QWORD *)this = &off_180689600;
  *((_QWORD *)this + 1) = off_1806895B8;
  *((_QWORD *)this + 4) = off_1806893B8;
  *((_QWORD *)this + 5) = off_180689368;
  *((_QWORD *)this + 9) = off_180689308;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
