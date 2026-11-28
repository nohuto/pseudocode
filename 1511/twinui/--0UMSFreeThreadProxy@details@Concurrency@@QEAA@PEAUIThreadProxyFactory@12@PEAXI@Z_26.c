/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_26 @ 0x180423698
 * Callers:
 *     sub_18042938C @ 0x18042938C (sub_18042938C.c)
 * Callees:
 *     sub_18042341C @ 0x18042341C (sub_18042341C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18042341C(this);
  *(_QWORD *)this = &off_1806892D0;
  *((_QWORD *)this + 1) = off_180689288;
  *((_QWORD *)this + 4) = off_180689268;
  *((_QWORD *)this + 5) = off_180689218;
  *((_QWORD *)this + 9) = off_1806891C8;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
