/*
 * XREFs of ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042FC20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042DCD0 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 */

char __fastcall CMultitaskingViewFrameElement::PointerDown(_QWORD *a1, unsigned int a2, struct tagPOINT *a3)
{
  struct tagPOINT *v4; // rsi
  __int64 v5; // rdx
  __int64 v7; // rbx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v4 = a3;
  v5 = a1[31];
  if ( v5 )
  {
    LOBYTE(a3) = 1;
    (*(void (__fastcall **)(_QWORD *, __int64, struct tagPOINT *))(*a1 + 72LL))(a1, v5, a3);
  }
  v7 = a1[69];
  if ( !v7 )
    return CMultitaskingViewElementBase::PointerDown((__int64)a1, a2, v4);
  v9 = a1[69];
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  (*(void (__fastcall **)(__int64, _QWORD, struct tagPOINT *))(*(_QWORD *)v7 + 32LL))(v7, a2, v4);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return 0;
}
