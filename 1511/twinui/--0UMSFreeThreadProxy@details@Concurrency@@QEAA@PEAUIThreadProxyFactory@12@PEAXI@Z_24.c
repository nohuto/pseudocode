/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24 @ 0x18040E8F0
 * Callers:
 *     sub_1804087B8 @ 0x1804087B8 (sub_1804087B8.c)
 *     sub_1804090AC @ 0x1804090AC (sub_1804090AC.c)
 * Callees:
 *     sub_18040D2B0 @ 0x18040D2B0 (sub_18040D2B0.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18040D2B0(this);
  *(_QWORD *)this = &off_180688098;
  *((_QWORD *)this + 1) = off_180688078;
  *((_QWORD *)this + 2) = off_180688000;
  *((_QWORD *)this + 3) = off_180687FC8;
  *((_QWORD *)this + 4) = off_180687F90;
  *((_QWORD *)this + 5) = off_180687F50;
  *((_QWORD *)this + 6) = off_180687F18;
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
