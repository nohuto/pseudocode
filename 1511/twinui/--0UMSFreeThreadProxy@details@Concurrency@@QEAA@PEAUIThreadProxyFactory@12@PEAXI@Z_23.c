/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_23 @ 0x1803E8F68
 * Callers:
 *     sub_1803E8CD4 @ 0x1803E8CD4 (sub_1803E8CD4.c)
 * Callees:
 *     sub_1803E8EB4 @ 0x1803E8EB4 (sub_1803E8EB4.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  Concurrency::details::UMSFreeThreadProxy *result; // rax

  sub_1803E8EB4((__int64)this);
  *(_QWORD *)this = off_180682CF0;
  *((_QWORD *)this + 1) = off_180682C40;
  *((_QWORD *)this + 15) = off_180682CC8;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  result = this;
  *((_DWORD *)this + 16) = 8;
  return result;
}
