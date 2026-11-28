/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_21 @ 0x18036734C
 * Callers:
 *     sub_180374430 @ 0x180374430 (sub_180374430.c)
 * Callees:
 *     sub_180366EAC @ 0x180366EAC (sub_180366EAC.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_180366EAC((__int64)this);
  *(_QWORD *)this = off_18067B000;
  *((_QWORD *)this + 1) = off_18067AFE0;
  *((_QWORD *)this + 2) = off_18067B2A8;
  *((_QWORD *)this + 22) = off_18067B118;
  *((_QWORD *)this + 23) = off_18067B2D0;
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 25) = 2;
  return result;
}
