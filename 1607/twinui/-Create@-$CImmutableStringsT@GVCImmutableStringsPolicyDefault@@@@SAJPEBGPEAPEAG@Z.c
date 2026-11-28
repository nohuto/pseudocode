/*
 * XREFs of ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180581B18
 * Callers:
 *     ?ConvertInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581A4C (-ConvertInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180171C44 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180581B70 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 */

HRESULT __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(unsigned __int64 a1)
{
  HRESULT result; // eax
  __int64 v2; // r11
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  result = StringCchLengthW(L"devlicense", 0x7FFFFFFFuLL, &v4);
  if ( result < 0 )
    goto LABEL_4;
  v3 = v4;
  if ( v4 != (unsigned int)v4 )
  {
    result = -2147024362;
LABEL_4:
    v3 = (unsigned int)v4;
    goto LABEL_5;
  }
  result = 0;
LABEL_5:
  if ( result >= 0 )
    return CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v3, (unsigned int)v3, v2);
  return result;
}
