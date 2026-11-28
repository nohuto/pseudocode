/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_29 @ 0x18042EA10
 * Callers:
 *     sub_18042D0B0 @ 0x18042D0B0 (sub_18042D0B0.c)
 * Callees:
 *     sub_18042E690 @ 0x18042E690 (sub_18042E690.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18042E690(this);
  *(_QWORD *)this = &off_18068CB28;
  *((_QWORD *)this + 1) = off_18068CB80;
  *((_QWORD *)this + 2) = off_18068C7D8;
  *((_QWORD *)this + 3) = off_18068C818;
  *((_QWORD *)this + 4) = off_18068C770;
  *((_QWORD *)this + 11) = off_18068C7B8;
  *((_QWORD *)this + 12) = off_18068C6F8;
  *((_QWORD *)this + 13) = off_18068C730;
  *((_QWORD *)this + 14) = off_18068C688;
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  return result;
}
