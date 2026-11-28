/*
 * XREFs of ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18012BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18009B4F8 (-_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::IsLayoutSupported(IUnknown **this, struct IFrameLayoutDefinition *a2)
{
  int v3; // esi
  struct IUnknown *v5; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknown *v6; // [rsp+28h] [rbp-30h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IFrameLayoutDefinition *, struct IUnknown **))(*(_QWORD *)a2 + 24LL))(a2, &v5);
  if ( v3 >= 0 )
  {
    v3 = CDUIViewFrame::_AdjustLayout(this - 2, v5, &v6, 0LL);
    if ( v3 >= 0 )
      ((void (__fastcall *)(struct IUnknown *))v6->lpVtbl->Release)(v6);
    ((void (__fastcall *)(struct IUnknown *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)v3;
}
