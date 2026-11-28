/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_32 @ 0x18042F374
 * Callers:
 *     sub_18042D578 @ 0x18042D578 (sub_18042D578.c)
 * Callees:
 *     sub_18042E81C @ 0x18042E81C (sub_18042E81C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18042E81C(this);
  *(_QWORD *)this = &off_18068C9C0;
  *((_QWORD *)this + 1) = off_18068CA18;
  *((_QWORD *)this + 2) = off_18068C930;
  *((_QWORD *)this + 3) = off_18068C970;
  *((_QWORD *)this + 4) = off_18068CC98;
  *((_QWORD *)this + 11) = off_18068CCE0;
  *((_QWORD *)this + 12) = off_18068CC20;
  *((_QWORD *)this + 13) = off_18068CC58;
  *((_QWORD *)this + 14) = off_18068CBB8;
  *((_QWORD *)this + 15) = off_18068CBF8;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  return this;
}
