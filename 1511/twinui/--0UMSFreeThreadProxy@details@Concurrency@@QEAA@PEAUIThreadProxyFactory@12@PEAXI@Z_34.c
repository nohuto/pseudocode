/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_34 @ 0x18049DE84
 * Callers:
 *     sub_18049DC00 @ 0x18049DC00 (sub_18049DC00.c)
 * Callees:
 *     sub_18049DDE4 @ 0x18049DDE4 (sub_18049DDE4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18049DDE4(this);
  *(_QWORD *)this = &off_180695CD0;
  *((_QWORD *)this + 1) = off_180695C40;
  *((_QWORD *)this + 2) = off_180695C00;
  *((_QWORD *)this + 3) = off_180695C88;
  *((_QWORD *)this + 4) = off_180695C60;
  *((_QWORD *)this + 5) = off_180695D40;
  *((_QWORD *)this + 6) = off_180695D08;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  return this;
}
