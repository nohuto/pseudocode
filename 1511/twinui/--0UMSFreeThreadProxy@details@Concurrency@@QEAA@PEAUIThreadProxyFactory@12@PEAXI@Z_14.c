/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_14 @ 0x18026D4D4
 * Callers:
 *     sub_18026C9F8 @ 0x18026C9F8 (sub_18026C9F8.c)
 * Callees:
 *     sub_18026D86C @ 0x18026D86C (sub_18026D86C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18026D86C(this, a2, a3);
  *(_QWORD *)this = &off_180669038;
  *((_QWORD *)this + 1) = off_180669110;
  *((_QWORD *)this + 2) = off_180669080;
  *((_QWORD *)this + 3) = off_180668F38;
  *((_QWORD *)this + 4) = off_180668EF8;
  *((_QWORD *)this + 5) = off_180669000;
  *((_QWORD *)this + 6) = off_180668F70;
  *((_QWORD *)this + 7) = off_180668EB8;
  *((_QWORD *)this + 8) = off_180668E70;
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
