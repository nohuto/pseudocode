/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800D2F18
 * Callers:
 *     sub_1800D106C @ 0x1800D106C (sub_1800D106C.c)
 * Callees:
 *     sub_1800D1114 @ 0x1800D1114 (sub_1800D1114.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1800D1114((__int64)this);
  *(_QWORD *)this = off_1805F3ED0;
  *((_QWORD *)this + 1) = off_1805F3E48;
  *((_QWORD *)this + 6) = off_1805F3F38;
  *((_QWORD *)this + 7) = off_1805F3F60;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
