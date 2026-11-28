/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_12 @ 0x180261728
 * Callers:
 *     sub_18026113C @ 0x18026113C (sub_18026113C.c)
 * Callees:
 *     sub_180261BE4 @ 0x180261BE4 (sub_180261BE4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_180261BE4(this, a2, a3);
  *(_QWORD *)this = &off_180666288;
  *((_QWORD *)this + 1) = off_180666360;
  *((_QWORD *)this + 2) = off_1806662D0;
  *((_QWORD *)this + 3) = off_180666188;
  *((_QWORD *)this + 4) = off_180666148;
  *((_QWORD *)this + 5) = off_180666250;
  *((_QWORD *)this + 6) = off_1806661C0;
  *((_QWORD *)this + 7) = off_180666108;
  *((_QWORD *)this + 8) = off_1806660C0;
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  return result;
}
