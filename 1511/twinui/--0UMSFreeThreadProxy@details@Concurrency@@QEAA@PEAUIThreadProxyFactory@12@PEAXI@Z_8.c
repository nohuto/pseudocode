/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_8 @ 0x1801F9CB4
 * Callers:
 *     sub_1801F7CF8 @ 0x1801F7CF8 (sub_1801F7CF8.c)
 * Callees:
 *     sub_1801F9708 @ 0x1801F9708 (sub_1801F9708.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1801F9708((__int64)this);
  *(_QWORD *)this = &off_18065DA30;
  *((_QWORD *)this + 1) = off_18065F928;
  *((_QWORD *)this + 2) = off_18065D6A0;
  *((_QWORD *)this + 6) = off_180660420;
  *((_QWORD *)this + 10) = off_18065F888;
  *((_QWORD *)this + 14) = off_18065F648;
  return this;
}
