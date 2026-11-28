/*
 * XREFs of ?_RemoveInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180120380
 * Callers:
 *     <none>
 * Callees:
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x180113930 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDUIViewFrame::_RemoveInnerObject(struct IUnknown *a1)
{
  __int64 (__fastcall *v1)(CFrameModule *, struct IUnknown *); // rax
  CFrameModule *v2; // [rsp+20h] [rbp-18h] BYREF

  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CFrameModule **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_60ce96bb_b6f9_42dc_b84e_5e5d9c370a6f,
         &v2) >= 0 )
  {
    v1 = *(__int64 (__fastcall **)(CFrameModule *, struct IUnknown *))(*(_QWORD *)v2 + 32LL);
    if ( v1 == CFrameModule::SetInnerObject )
      CFrameModule::SetInnerObject(v2, 0LL);
    else
      v1(v2, 0LL);
    (*(void (__fastcall **)(CFrameModule *))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
