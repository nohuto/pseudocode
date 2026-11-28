/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_13 @ 0x180267AA0
 * Callers:
 *     sub_1802669D8 @ 0x1802669D8 (sub_1802669D8.c)
 * Callees:
 *     sub_180267594 @ 0x180267594 (sub_180267594.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_180267594(this);
  *(_QWORD *)this = off_1806682D0;
  *((_QWORD *)this + 1) = off_180668388;
  *((_QWORD *)this + 3) = off_180668330;
  *((_QWORD *)this + 4) = off_180668210;
  *((_QWORD *)this + 14) = off_1806681F0;
  *((_QWORD *)this + 15) = off_180668298;
  result = this;
  *((_QWORD *)this + 18) = 0LL;
  return result;
}
