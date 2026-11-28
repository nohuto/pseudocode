/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x18028A91C
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18028C2A4 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18007D3C4 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

void __fastcall CDefView::_FireFilterInvoked(CDefView *this)
{
  const unsigned __int16 *v2; // rcx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &ShellTraceId_Delayed_Filter_Contents_Info);
  v2 = (const unsigned __int16 *)*((_QWORD *)this + 134);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (int)InitVariantFromString(v2, &pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
