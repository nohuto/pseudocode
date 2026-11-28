/*
 * XREFs of ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042DCD0
 * Callers:
 *     ?PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18042FC20 (-PointerDown@CMultitaskingViewFrameElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerIn.c)
 *     ?PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180433AA0 (-PointerDown@CMultitaskingViewButtonElement@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerI.c)
 * Callees:
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180012810 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180012888 (-_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801415A8 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CMultitaskingViewElementBase::PointerDown(__int64 a1, unsigned int a2, struct tagPOINT *a3)
{
  char v6; // cl
  __int64 *v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // rax
  _BYTE v11[40]; // [rsp+20h] [rbp-28h] BYREF

  CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a3);
  v6 = 0;
  if ( !*(_DWORD *)(a1 + 92) )
  {
    *(_DWORD *)(a1 + 92) = a2;
    *(_OWORD *)(a1 + 96) = *(_OWORD *)&a3->x;
    *(_DWORD *)(a1 + 112) = a3[2].x;
    if ( *(_QWORD *)(a1 + 128) )
    {
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)(a1 + 120), (__int64 *)(a1 + 128));
      v7 = *(__int64 **)(a1 + 120);
      v8 = *v7;
      v9 = CMultitaskingViewElementBase::_MapArgumentsToChild(a1, (__int64)v11, (__int64)a3);
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64))(v8 + 192))(v7, a2, v9);
    }
  }
  return v6;
}
