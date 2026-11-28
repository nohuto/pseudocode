/*
 * XREFs of ?_GetStringProperty@CExecuteAppIDAndActivationContext@@AEAAJPEAUIShellItem2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x1800089F8
 * Callers:
 *     ?Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ @ 0x180008B40 (-Execute@CExecuteAppIDAndActivationContext@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteAppIDAndActivationContext::_GetStringProperty(
        CExecuteAppIDAndActivationContext *this,
        struct IShellItem2 *a2,
        const struct _tagpropertykey *a3,
        unsigned __int16 **a4)
{
  struct IShellItem2Vtbl *lpVtbl; // rax
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  lpVtbl = a2->lpVtbl;
  propvar.vt = 0;
  v6 = ((__int64 (__fastcall *)(struct IShellItem2 *, const struct _tagpropertykey *, PROPVARIANT *))lpVtbl->GetProperty)(
         a2,
         a3,
         &propvar);
  if ( v6 >= 0 )
  {
    *a4 = 0LL;
    if ( propvar.vt )
      v6 = PropVariantToStringAlloc(&propvar, a4);
    else
      v6 = -2147023728;
  }
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
