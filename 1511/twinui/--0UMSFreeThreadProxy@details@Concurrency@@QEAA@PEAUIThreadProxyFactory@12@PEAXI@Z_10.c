/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_10 @ 0x180209B64
 * Callers:
 *     sub_1802082F4 @ 0x1802082F4 (sub_1802082F4.c)
 * Callees:
 *     sub_1802095A0 @ 0x1802095A0 (sub_1802095A0.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1802095A0(this);
  *(_QWORD *)this = &off_180661BE8;
  *((_QWORD *)this + 1) = off_180661B78;
  *((_QWORD *)this + 2) = off_180661B98;
  *((_QWORD *)this + 3) = off_180661B10;
  *((_QWORD *)this + 4) = off_180661B50;
  *((_QWORD *)this + 8) = off_180661AA8;
  *((_QWORD *)this + 9) = off_180661AC8;
  *((_WORD *)this + 56) = 0;
  *((_DWORD *)this + 29) = 0;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
