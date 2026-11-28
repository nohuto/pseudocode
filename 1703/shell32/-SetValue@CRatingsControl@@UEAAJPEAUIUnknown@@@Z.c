/*
 * XREFs of ?SetValue@CRatingsControl@@UEAAJPEAUIUnknown@@@Z @ 0x1803569F0
 * Callers:
 *     ?SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z @ 0x180119170 (-SetValue@CRatingsControl@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x180030D84 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x18035803C (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 */

__int64 __fastcall CRatingsControl::SetValue(CRatingsControl *this, struct IUnknown *a2)
{
  __int64 v4; // rcx
  int PropVariant; // edi
  ULONG v6; // eax
  ULONG *v7; // rbx
  ULONG v8; // eax
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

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
    v8 = *v7;
    *((_DWORD *)this + 53) = 0;
    *((_DWORD *)this + 50) = v8;
    PropVariantClear(&propvarIn);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(v4, &Properties_RatingsControl_SetValue_Stop);
  return (unsigned int)PropVariant;
}
