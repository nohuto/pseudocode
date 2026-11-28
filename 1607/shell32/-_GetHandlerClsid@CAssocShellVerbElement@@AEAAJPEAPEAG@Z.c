/*
 * XREFs of ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3414
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3114 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3228 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::_GetHandlerClsid(CAssocShellVerbElement *this, PCWSTR *a2)
{
  char *v2; // rdi
  __int64 result; // rax

  v2 = (char *)this + 8;
  result = CAssocShellVerbElement::QueryString((__int64)this + 8, 0x247000Du, 0LL, a2);
  if ( (int)result < 0 )
    return CAssocShellVerbElement::QueryString((__int64)v2, 0x247000Cu, 0LL, a2);
  return result;
}
