/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180130F00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801233F4 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbx
  void *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Value::IsEqual(a5, a6)
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::DesiredSizeProp) )
  {
    Size = DirectUI::Value::GetSize(a6);
    if ( Size->cy != *((_DWORD *)this + 4)
      && IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &GUID_732c1ccd_bc5c_4065_88cb_fb5bcea71f66,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, (unsigned int)Size->cy);
      v10 = ppvOut;
      *((_DWORD *)this + 4) = Size->cy;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
