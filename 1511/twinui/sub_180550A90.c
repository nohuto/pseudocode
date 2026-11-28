/*
 * XREFs of sub_180550A90 @ 0x180550A90
 * Callers:
 *     sub_1802CCF50 @ 0x1802CCF50 (sub_1802CCF50.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_180550A90(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  HRESULT v7; // ebx
  PROPVARIANT pPropVar; // [rsp+30h] [rbp-298h] BYREF
  VARIANT pVar; // [rsp+48h] [rbp-280h] BYREF
  PROPERTYKEY propkey; // [rsp+60h] [rbp-268h] BYREF
  WCHAR pwszText[264]; // [rsp+80h] [rbp-248h] BYREF

  *(_DWORD *)(a4 + 8) = 2;
  *(_BYTE *)(a4 + 16) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPERTYKEY *))(*(_QWORD *)a1 + 152LL))(a1, a3, &propkey);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPERTYKEY *, VARIANT *))(*(_QWORD *)a1 + 136LL))(
           a1,
           a2,
           &propkey,
           &pVar);
    if ( v7 >= 0 )
    {
      v7 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v7 >= 0 )
      {
        v7 = PSFormatForDisplay(&propkey, &pPropVar, PDFF_DEFAULT, pwszText, 0x104u);
        if ( v7 >= 0 )
        {
          *(_DWORD *)(a4 + 8) = 0;
          v7 = SHStrDupW(pwszText, (LPWSTR *)(a4 + 16));
        }
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
  }
  return (unsigned int)v7;
}
