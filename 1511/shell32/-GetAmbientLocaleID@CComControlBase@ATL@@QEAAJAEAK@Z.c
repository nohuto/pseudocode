/*
 * XREFs of ?GetAmbientLocaleID@CComControlBase@ATL@@QEAAJAEAK@Z @ 0x1804BB65C
 * Callers:
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAE9C (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x1804BBA84 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall ATL::CComControlBase::GetAmbientLocaleID(ATL::CComControlBase *this, unsigned int *a2)
{
  struct IDispatch *v2; // rcx
  VARTYPE vt; // ax
  unsigned int Property; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF

  v2 = (struct IDispatch *)*((_QWORD *)this + 6);
  vt = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  Property = -2147467259;
  if ( v2 )
  {
    Property = ATL::CComDispatchDriver::GetProperty(v2, -705, &pvarg);
    vt = pvarg.vt;
  }
  *a2 = pvarg.cyVal.Lo;
  if ( vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return Property;
}
