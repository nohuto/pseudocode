/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_11 @ 0x180226390
 * Callers:
 *     sub_180225AF0 @ 0x180225AF0 (sub_180225AF0.c)
 * Callees:
 *     sub_18022622C @ 0x18022622C (sub_18022622C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18022622C(this);
  *(_QWORD *)this = &off_180663670;
  *((_QWORD *)this + 1) = off_180663620;
  *((_QWORD *)this + 2) = off_180663648;
  *((_QWORD *)this + 6) = off_1806635D8;
  *((_QWORD *)this + 10) = off_180663418;
  *((_QWORD *)this + 11) = off_180663580;
  *((_QWORD *)this + 12) = off_1806635B8;
  *((_QWORD *)this + 13) = off_180663560;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  return this;
}
