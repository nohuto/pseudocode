/*
 * XREFs of sub_18005704C @ 0x18005704C
 * Callers:
 *     sub_1800570F0 @ 0x1800570F0 (sub_1800570F0.c)
 * Callees:
 *     sub_18005756C @ 0x18005756C (sub_18005756C.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18005704C(__int64 a1, IPropertyBag *a2, const WCHAR *a3, __int64 a4, __int64 a5)
{
  HRESULT StrAlloc; // ebx
  PWSTR value[3]; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+40h] [rbp+8h] BYREF

  value[1] = (PWSTR)-2LL;
  value[0] = 0LL;
  CoTaskMemFree(0LL);
  StrAlloc = PSPropertyBag_ReadStrAlloc(a2, a3, value);
  if ( StrAlloc >= 0 )
  {
    StrAlloc = sub_18005756C(value[0], a4, &v11);
    if ( StrAlloc >= 0 )
    {
      if ( value[0] )
        StrAlloc = sub_180113E64(a5, value[0]);
      else
        StrAlloc = -2147467261;
    }
  }
  CoTaskMemFree(value[0]);
  return (unsigned int)StrAlloc;
}
