/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_18 @ 0x180365BA8
 * Callers:
 *     sub_180363990 @ 0x180363990 (sub_180363990.c)
 * Callees:
 *     sub_180365B14 @ 0x180365B14 (sub_180365B14.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180365B14((__int64)this);
  *(_QWORD *)this = &off_180678F90;
  *((_QWORD *)this + 1) = off_180678F70;
  *((_QWORD *)this + 2) = off_180679000;
  *((_QWORD *)this + 3) = off_180678FE0;
  *((_QWORD *)this + 4) = off_180678F28;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  return this;
}
