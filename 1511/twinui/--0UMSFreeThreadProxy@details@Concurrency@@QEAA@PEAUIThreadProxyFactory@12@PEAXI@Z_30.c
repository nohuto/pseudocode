/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_30 @ 0x18042EBE8
 * Callers:
 *     sub_18042D1D8 @ 0x18042D1D8 (sub_18042D1D8.c)
 * Callees:
 *     sub_18042E5E8 @ 0x18042E5E8 (sub_18042E5E8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_18042E5E8(this);
  *(_QWORD *)this = off_18068CE10;
  *((_QWORD *)this + 1) = off_18068CD98;
  *((_QWORD *)this + 2) = off_18068CDD0;
  *((_QWORD *)this + 3) = off_18068CD00;
  *((_QWORD *)this + 4) = off_18068CD50;
  *((_QWORD *)this + 11) = off_18068CFF0;
  *((_QWORD *)this + 12) = off_18068D010;
  result = this;
  *((_QWORD *)this + 15) = 0LL;
  return result;
}
