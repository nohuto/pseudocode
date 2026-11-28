/*
 * XREFs of ?_UpdateScrollElementVisibility@CVirtualDesktopBarElement@@IEAAXXZ @ 0x180022898
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800224D8 (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 *     ?Run@?$ObservablePropertyCallback@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@@UEAAXXZ @ 0x180431380 (-Run@-$ObservablePropertyCallback@V_lambda_eb2ade750cd6236e47047cb7c2e1e38a_@@@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CVirtualDesktopBarElement::_UpdateScrollElementVisibility(CVirtualDesktopBarElement *this)
{
  bool v2; // zf
  __int64 v3; // rax
  void (*v4)(void); // rax

  v2 = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 40LL))(*((_QWORD *)this + 91)) == 0;
  v3 = **((_QWORD **)this + 92);
  if ( v2 )
    v4 = *(void (**)(void))(v3 + 136);
  else
    v4 = *(void (**)(void))(v3 + 144);
  v4();
}
