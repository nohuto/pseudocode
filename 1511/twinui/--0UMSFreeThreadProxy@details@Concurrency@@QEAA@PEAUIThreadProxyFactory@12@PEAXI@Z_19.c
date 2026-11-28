/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_19 @ 0x18036717C
 * Callers:
 *     sub_1803741F4 @ 0x1803741F4 (sub_1803741F4.c)
 * Callees:
 *     sub_180366D5C @ 0x180366D5C (sub_180366D5C.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_180366D5C((__int64)this);
  *(_QWORD *)this = off_18067AD88;
  *((_QWORD *)this + 1) = off_18067AEA8;
  *((_QWORD *)this + 2) = off_18067A2E0;
  *((_QWORD *)this + 22) = off_18067AB00;
  *((_QWORD *)this + 23) = off_18067AAD8;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  result = this;
  *((_DWORD *)this + 25) = 3;
  return result;
}
