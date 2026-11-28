/*
 * XREFs of ?Invoke@ViewControl@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18012F440
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateIcon@ViewControl@@AEAAJXZ @ 0x18012F4B8 (-_UpdateIcon@ViewControl@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_MouseWheel@@YAJPEAUIUnknown@@H@Z @ 0x1803C8574 (-_MouseWheel@@YAJPEAUIUnknown@@H@Z.c)
 */

__int64 __fastcall ViewControl::Invoke(
        struct IUnknown **this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  int v8; // edx
  int v9; // edx
  unsigned int v10; // ebx
  BOOL v12; // eax
  VARIANT varIn; // [rsp+20h] [rbp-28h] BYREF

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0uLL;
    a7->pRecInfo = 0LL;
  }
  v8 = a2 - 205;
  if ( !v8 )
    return (unsigned int)ViewControl::_UpdateIcon((ViewControl *)(this - 27));
  v9 = v8 - 8;
  if ( v9 )
  {
    if ( v9 != 2 )
      return (unsigned int)-2147352573;
    return (unsigned int)ViewControl::_UpdateIcon((ViewControl *)(this - 27));
  }
  if ( a6->cArgs == 1 )
  {
    varIn = *a6->rgvarg;
    v12 = VariantToBooleanWithDefault(&varIn, 0);
    v10 = _MouseWheel(*(this - 1), v12);
    VariantClear(&varIn);
  }
  else
  {
    return (unsigned int)-2147352562;
  }
  return v10;
}
