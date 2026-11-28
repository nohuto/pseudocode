/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180029A24
 * Callers:
 *     sub_1800042A0 @ 0x1800042A0 (sub_1800042A0.c)
 * Callees:
 *     sub_18004A794 @ 0x18004A794 (sub_18004A794.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18004A794(this, a2, a3);
  *(_QWORD *)this = &off_180608DB0;
  *((_QWORD *)this + 1) = off_180608B88;
  *((_QWORD *)this + 2) = off_180608A10;
  *((_QWORD *)this + 3) = off_180600618;
  *((_QWORD *)this + 12) = off_180608B40;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  return this;
}
