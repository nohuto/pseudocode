/*
 * XREFs of ?SetValue@CBooleanCheckMarkControl@@UEAAJPEAUIUnknown@@@Z @ 0x180329960
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_GetPropVariant @ 0x18003FD64 (IUnknown_GetPropVariant.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBooleanCheckMarkControl::SetValue(CBooleanCheckMarkControl *this, struct IUnknown *a2)
{
  int PropVariant; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  PropVariant = IUnknown_GetPropVariant(a2, &propvarIn);
  if ( PropVariant >= 0 )
  {
    *((_DWORD *)this + 3) = PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)PropVariant;
}
