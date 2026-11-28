/*
 * XREFs of ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z @ 0x1802406C8
 * Callers:
 *     ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x180240EA0 (-Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::CAssocHandlerInvoker(
        CAssocHandlerInvoker *this,
        struct IContextMenu *a2)
{
  CAssocHandlerInvoker *result; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CAssocHandlerInvoker::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAssocHandlerInvoker::`vftable'{for `IAssocHandlerInvoker'};
  *((_DWORD *)this + 6) = 1;
  *((_QWORD *)this + 4) = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IContextMenu *))a2->lpVtbl->AddRef)(a2);
  *((_QWORD *)this + 6) = 0LL;
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 10) = 1;
  return result;
}
