/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_17 @ 0x18036520C
 * Callers:
 *     sub_18035FA3C @ 0x18035FA3C (sub_18035FA3C.c)
 *     sub_18035FF60 @ 0x18035FF60 (sub_18035FF60.c)
 * Callees:
 *     sub_180365178 @ 0x180365178 (sub_180365178.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180365178((__int64)this);
  *(_QWORD *)this = &off_180678D88;
  *((_QWORD *)this + 1) = off_180678DF0;
  *((_QWORD *)this + 2) = off_180678DD0;
  *((_QWORD *)this + 3) = off_180678E18;
  *((_QWORD *)this + 4) = off_180678D00;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
