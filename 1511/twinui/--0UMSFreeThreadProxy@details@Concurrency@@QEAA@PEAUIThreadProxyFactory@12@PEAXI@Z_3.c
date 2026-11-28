/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_3 @ 0x180114E58
 * Callers:
 *     sub_1801177E0 @ 0x1801177E0 (sub_1801177E0.c)
 * Callees:
 *     sub_1801166AC @ 0x1801166AC (sub_1801166AC.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1801166AC(this, a2, a3);
  *(_QWORD *)this = off_18060C5D8;
  *((_QWORD *)this + 1) = off_18060C5B0;
  *((_QWORD *)this + 15) = off_18060C588;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 0;
  result = this;
  *((_DWORD *)this + 16) = 1;
  return result;
}
