/*
 * XREFs of IncrementDwordByAlignedSize @ 0x180276514
 * Callers:
 *     ?XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z @ 0x180275D2C (-XoParseOnexProfile@@YAKPEAUIXMLDOMNode@@PEAPEAU_ONEX_CONNECTION_PROFILE@@PEAK@Z.c)
 *     OneXSetEapConnectionData @ 0x180276AB4 (OneXSetEapConnectionData.c)
 * Callees:
 *     GetAlignedSize @ 0x1802764DC (GetAlignedSize.c)
 */

__int64 __fastcall IncrementDwordByAlignedSize(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int *v3; // r9
  unsigned int v4; // r8d
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  if ( !a2 )
    return 87LL;
  result = GetAlignedSize(0x20u, &v5);
  if ( !(_DWORD)result )
  {
    v4 = *v3 + v5;
    if ( v4 < *v3 )
    {
      *v3 = -1;
      return 534LL;
    }
    else
    {
      *v3 = v4;
    }
  }
  return result;
}
