/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_22 @ 0x1803DEC40
 * Callers:
 *     sub_1803DE8A8 @ 0x1803DE8A8 (sub_1803DE8A8.c)
 * Callees:
 *     sub_1803DEB74 @ 0x1803DEB74 (sub_1803DEB74.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1803DEB74(this);
  *(_QWORD *)this = &off_180682748;
  *((_QWORD *)this + 1) = off_180682810;
  *((_QWORD *)this + 2) = off_180682830;
  *((_QWORD *)this + 3) = off_180682860;
  *((_QWORD *)this + 4) = off_1806828A0;
  *((_QWORD *)this + 5) = off_180682908;
  *((_QWORD *)this + 6) = off_180682700;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
