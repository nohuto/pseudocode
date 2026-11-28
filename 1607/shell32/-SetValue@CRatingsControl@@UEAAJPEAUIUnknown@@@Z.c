/*
 * XREFs of ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1803E8C20
 * Callers:
 *     ?SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z @ 0x1801BABC0 (-SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18011FF94 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1803EA318 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

__int64 __fastcall CRatingsControl::SetValue(CRatingsControl *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  int PropVariant; // edi
  ULONG v6; // eax
  ULONG *v7; // rbx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor((__int64)this, &Properties_RatingsControl_SetValue_Start);
  memset(&propvarIn, 0, sizeof(propvarIn));
  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    v6 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v7 = (ULONG *)((char *)this + 204);
    if ( v6 > 0x63 )
      v6 = 99;
    *v7 = v6;
    CRatingsControl::_SetVisibleStars((CRatingsControl *)((char *)this - 48), (CRatingsControl *)((char *)this + 204));
    *((_DWORD *)this + 50) = *v7;
    *((_DWORD *)this + 53) = 0;
    PropVariantClear(&propvarIn);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v4, &Properties_RatingsControl_SetValue_Stop);
  return (unsigned int)PropVariant;
}
