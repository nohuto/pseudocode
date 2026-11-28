/*
 * XREFs of ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_6 @ 0x1801F9820
 * Callers:
 *     sub_18022594C @ 0x18022594C (sub_18022594C.c)
 * Callees:
 *     sub_1801F95BC @ 0x1801F95BC (sub_1801F95BC.c)
 */

Concurrency::details::UMSFreeThreadProxy *__fastcall Concurrency::details::UMSFreeThreadProxy::UMSFreeThreadProxy(
        Concurrency::details::UMSFreeThreadProxy *this,
        struct Concurrency::details::IThreadProxyFactory *a2,
        void *a3)
{
  sub_1801F95BC(this);
  *(_QWORD *)this = &off_18065EBC8;
  *((_QWORD *)this + 1) = off_18065D908;
  *((_QWORD *)this + 9) = off_18065DC78;
  return this;
}
