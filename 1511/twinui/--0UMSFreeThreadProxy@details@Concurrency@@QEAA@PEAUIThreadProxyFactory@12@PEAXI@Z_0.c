/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x180029D24
 * Callers:
 *     sub_18002A4CC @ 0x18002A4CC (sub_18002A4CC.c)
 * Callees:
 *     sub_18002A0C0 @ 0x18002A0C0 (sub_18002A0C0.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18002A0C0(this, a2, a3);
  *(_QWORD *)this = off_1805F7F00;
  *((_QWORD *)this + 1) = off_1805F7EB8;
  *((_QWORD *)this + 2) = off_1805F7E40;
  *((_QWORD *)this + 3) = off_1805F7E20;
  *((_QWORD *)this + 12) = off_1805F7DF8;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_BYTE *)this + 144) = 0;
  return this;
}
