/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x1801CF5CC
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x1801D2B70 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180057DF8 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800E71F4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireFilterInvoked(CDefView *this)
{
  const unsigned __int16 *v2; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTraceId_Delayed_Filter_Contents_Info);
  v2 = (const unsigned __int16 *)*((_QWORD *)this + 134);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (int)InitVariantFromString(v2, &pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
