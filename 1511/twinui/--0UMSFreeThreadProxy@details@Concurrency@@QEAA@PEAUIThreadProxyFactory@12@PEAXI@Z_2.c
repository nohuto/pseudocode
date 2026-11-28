/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_2 @ 0x1800F8BAC
 * Callers:
 *     sub_1800B23DC @ 0x1800B23DC (sub_1800B23DC.c)
 * Callees:
 *     sub_1800FA4D4 @ 0x1800FA4D4 (sub_1800FA4D4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1800FA4D4(this, a2, a3);
  *(_QWORD *)this = off_180600548;
  *((_QWORD *)this + 1) = off_1805F7218;
  *((_QWORD *)this + 2) = off_1805F71F8;
  *((_QWORD *)this + 3) = off_1805F71D0;
  *((_QWORD *)this + 13) = off_1805F71A8;
  *((_QWORD *)this + 15) = off_1806005A0;
  result = this;
  *((_QWORD *)this + 17) = 0LL;
  return result;
}
