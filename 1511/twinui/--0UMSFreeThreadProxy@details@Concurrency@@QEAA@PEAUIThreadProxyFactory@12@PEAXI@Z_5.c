/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1801DE294
 * Callers:
 *     sub_1801E7CE0 @ 0x1801E7CE0 (sub_1801E7CE0.c)
 * Callees:
 *     sub_1801DE2F8 @ 0x1801DE2F8 (sub_1801DE2F8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1801DE2F8(this, a2, a3);
  *(_QWORD *)this = off_1805EFDD8;
  *((_QWORD *)this + 1) = off_1805EFD68;
  *((_QWORD *)this + 5) = off_1805EFD48;
  *((_QWORD *)this + 6) = off_1805EFD00;
  *((_QWORD *)this + 7) = off_1805EFCD8;
  *((_QWORD *)this + 17) = off_1805EFCB8;
  return this;
}
