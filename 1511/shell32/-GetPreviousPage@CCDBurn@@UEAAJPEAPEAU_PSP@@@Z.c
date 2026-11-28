/*
 * XREFs of ?GetPreviousPage@CCDBurn@@UEAAJPEAPEAU_PSP@@@Z @ 0x18022C280
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x18023396C (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 */

__int64 __fastcall CCDBurn::GetPreviousPage(IPropertyBag **this, struct _PSP **a2)
{
  DWORD value; // [rsp+20h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadDWORD(this[74], L"CurrentExt", &value) >= 0 )
    PSPropertyBag_WriteDWORD(this[74], L"CurrentExt", value - 1);
  return CCDBurn::_GetExtPageFromPropBag((CCDBurn *)(this - 12), 0, a2);
}
