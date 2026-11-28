/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_15 @ 0x1802D3384
 * Callers:
 *     sub_1802D3210 @ 0x1802D3210 (sub_1802D3210.c)
 * Callees:
 *     sub_1802D32B8 @ 0x1802D32B8 (sub_1802D32B8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1802D32B8((__int64)this);
  *(_QWORD *)this = &off_18066EFB8;
  *((_QWORD *)this + 1) = off_18066EF78;
  *((_QWORD *)this + 2) = off_18066EF98;
  *((_QWORD *)this + 3) = off_18066F050;
  *((_QWORD *)this + 13) = off_18066F078;
  *((_QWORD *)this + 14) = off_18066F010;
  *((_QWORD *)this + 15) = off_18066F030;
  *((_QWORD *)this + 16) = off_18066EF50;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  return this;
}
