/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_20 @ 0x1803672C8
 * Callers:
 *     sub_180366B78 @ 0x180366B78 (sub_180366B78.c)
 *     sub_18036711C @ 0x18036711C (sub_18036711C.c)
 * Callees:
 *     sub_180366E04 @ 0x180366E04 (sub_180366E04.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_180366E04((__int64)this);
  *(_QWORD *)this = off_18067B340;
  *((_QWORD *)this + 1) = off_18067B320;
  *((_QWORD *)this + 2) = off_18067B5F0;
  *((_QWORD *)this + 22) = off_18067B458;
  *((_QWORD *)this + 23) = off_18067B2F8;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_DWORD *)this + 25) = 0;
  return this;
}
