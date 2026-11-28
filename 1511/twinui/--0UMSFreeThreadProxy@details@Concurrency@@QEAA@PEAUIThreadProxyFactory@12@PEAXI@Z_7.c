/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x1801F9920
 * Callers:
 *     sub_1801F7790 @ 0x1801F7790 (sub_1801F7790.c)
 * Callees:
 *     sub_1801F9650 @ 0x1801F9650 (sub_1801F9650.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1801F9650(this);
  *(_QWORD *)this = off_18065FF98;
  *((_QWORD *)this + 1) = off_18065EC38;
  *((_QWORD *)this + 2) = off_18065DF60;
  *((_QWORD *)this + 6) = off_18065E748;
  *((_QWORD *)this + 10) = off_18065F590;
  *((_QWORD *)this + 17) = off_18065D770;
  *((_QWORD *)this + 18) = off_18065DC08;
  return this;
}
