/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16 @ 0x180363A8C
 * Callers:
 *     sub_18035FDEC @ 0x18035FDEC (sub_18035FDEC.c)
 *     sub_180360920 @ 0x180360920 (sub_180360920.c)
 * Callees:
 *     sub_1803639F8 @ 0x1803639F8 (sub_1803639F8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1803639F8((__int64)this);
  *(_QWORD *)this = &off_180678A08;
  *((_QWORD *)this + 1) = off_1806789E8;
  *((_QWORD *)this + 2) = off_180678980;
  *((_QWORD *)this + 3) = off_180678940;
  *((_QWORD *)this + 4) = off_1806789A0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 39) = 0;
  result = this;
  *((_DWORD *)this + 40) = 2;
  return result;
}
