/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_35 @ 0x1805D7BE0
 * Callers:
 *     sub_1805D7770 @ 0x1805D7770 (sub_1805D7770.c)
 *     sub_1805D7818 @ 0x1805D7818 (sub_1805D7818.c)
 * Callees:
 *     sub_1805D7B40 @ 0x1805D7B40 (sub_1805D7B40.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1805D7B40(this);
  *(_QWORD *)this = &off_1806A5DE8;
  *((_QWORD *)this + 1) = off_1806A5DC8;
  *((_QWORD *)this + 2) = off_1806A5D90;
  *((_QWORD *)this + 3) = off_1806A5D50;
  *((_QWORD *)this + 4) = off_1806A5D18;
  *((_QWORD *)this + 5) = off_1806A5CD0;
  result = this;
  *((_QWORD *)this + 10) = 0LL;
  return result;
}
