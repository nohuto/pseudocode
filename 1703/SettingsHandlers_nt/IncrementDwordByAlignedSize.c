/*
 * XREFs of IncrementDwordByAlignedSize @ 0x180293818
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180292DE0 (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     OneXSetEapConnectionData @ 0x180293DC4 (OneXSetEapConnectionData.c)
 * Callees:
 *     GetAlignedSize @ 0x1802937D8 (GetAlignedSize.c)
 */

__int64 __fastcall IncrementDwordByAlignedSize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  int *v3; // r11
  unsigned int v4; // r8d
  int v5; // ecx
  unsigned int v6; // edx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0;
  if ( !a2 )
    return 87LL;
  result = GetAlignedSize(0x20u, &v7);
  if ( !(_DWORD)result )
  {
    v4 = *v3;
    v5 = -1;
    v6 = *v3 + v7;
    if ( v6 >= *v3 )
      v5 = *v3 + v7;
    *v3 = v5;
    if ( v6 < v4 )
      return 534LL;
  }
  return result;
}
