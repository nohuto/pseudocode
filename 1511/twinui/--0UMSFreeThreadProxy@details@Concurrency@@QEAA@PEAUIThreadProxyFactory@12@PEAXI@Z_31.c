/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_31 @ 0x18042EE2C
 * Callers:
 *     sub_18042D394 @ 0x18042D394 (sub_18042D394.c)
 * Callees:
 *     sub_18042E750 @ 0x18042E750 (sub_18042E750.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_18042E750(this);
  *(_QWORD *)this = &off_18068CF60;
  *((_QWORD *)this + 1) = off_18068CFB8;
  *((_QWORD *)this + 2) = off_18068CED0;
  *((_QWORD *)this + 3) = off_18068CF10;
  *((_QWORD *)this + 4) = off_18068CE68;
  *((_QWORD *)this + 11) = off_18068CEB0;
  *((_QWORD *)this + 12) = off_18068CAB8;
  *((_QWORD *)this + 13) = off_18068CAF0;
  *((_QWORD *)this + 14) = off_18068CA50;
  *((_QWORD *)this + 15) = off_18068CA90;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  return this;
}
