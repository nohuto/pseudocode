/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_33 @ 0x180449298
 * Callers:
 *     sub_1804484C8 @ 0x1804484C8 (sub_1804484C8.c)
 * Callees:
 *     sub_1804491F8 @ 0x1804491F8 (sub_1804491F8.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1804491F8((__int64)this);
  *(_QWORD *)this = &off_18068E650;
  *((_QWORD *)this + 1) = off_18068E5F8;
  *((_QWORD *)this + 2) = off_18068E618;
  *((_QWORD *)this + 3) = off_18068E5C0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 4;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  return this;
}
