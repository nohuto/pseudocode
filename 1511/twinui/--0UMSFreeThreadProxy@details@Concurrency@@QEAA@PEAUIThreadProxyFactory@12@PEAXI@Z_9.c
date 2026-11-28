/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_9 @ 0x180209A20
 * Callers:
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 * Callees:
 *     sub_180209654 @ 0x180209654 (sub_180209654.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180209654(this);
  *(_QWORD *)this = &off_1806610E8;
  *((_QWORD *)this + 1) = off_180660CB8;
  *((_QWORD *)this + 2) = off_180661088;
  *((_QWORD *)this + 3) = off_1806610C8;
  *((_QWORD *)this + 4) = off_180661010;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_BYTE *)this + 88) &= 0xF8u;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
