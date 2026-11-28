/*
 * XREFs of ?VariableListSize@@YAK_K00PEA_K@Z @ 0x1802180D4
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x180219E98 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x18021B638 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x1800662E4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall VariableListSize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  signed int v4; // r8d
  unsigned __int64 *v5; // r9
  unsigned __int64 v6; // rdx
  unsigned int v8; // ecx
  unsigned __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v4 = ULongLongMult(a2, 0x24uLL, &v9);
  if ( v4 < 0 )
    goto LABEL_6;
  v6 = -1LL;
  if ( v9 < 0xFFFFFFFFFFFFFFF4uLL )
    v6 = v9 + 12;
  v4 = v9 >= 0xFFFFFFFFFFFFFFF4uLL ? 0x80070216 : 0;
  if ( v9 + 12 < 0xC )
  {
LABEL_6:
    v8 = (unsigned __int16)v4;
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      return (unsigned int)v4;
    return v8;
  }
  else
  {
    *v5 = v6;
    return 0LL;
  }
}
