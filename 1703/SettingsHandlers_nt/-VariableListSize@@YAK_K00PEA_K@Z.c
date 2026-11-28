/*
 * XREFs of ?VariableListSize@@YAK_K00PEA_K@Z @ 0x18025BD30
 * Callers:
 *     ?XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z @ 0x18025D9B8 (-XwpParseSSIDConfig@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@PEAKPEAH@Z.c)
 *     XwpParseAPSSIDConfig @ 0x18025F034 (XwpParseAPSSIDConfig.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006CAF4 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 */

__int64 __fastcall VariableListSize(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, unsigned __int64 *a4)
{
  int v4; // eax
  unsigned __int64 *v5; // r9
  unsigned int v6; // ecx
  unsigned int v7; // r8d
  unsigned __int64 v8; // rdx
  unsigned __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v4 = ULongLongMult(a2, 0x24uLL, &v10);
  v6 = 0;
  v7 = v4;
  if ( v4 < 0 )
    goto LABEL_7;
  v8 = -1LL;
  if ( v10 < 0xFFFFFFFFFFFFFFF4uLL )
    v8 = v10 + 12;
  v7 = v10 >= 0xFFFFFFFFFFFFFFF4uLL ? 0x80070216 : 0;
  if ( v10 + 12 >= 0xC )
  {
    *v5 = v8;
    return 0LL;
  }
  if ( v10 >= 0xFFFFFFFFFFFFFFF4uLL )
  {
LABEL_7:
    v6 = (unsigned __int16)v7;
    if ( (v7 & 0x1FFF0000) != 0x70000 )
      return v7;
  }
  return v6;
}
