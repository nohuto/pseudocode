/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x18001AF54
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001AE68 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x180033060 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800255C0 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
 *     GetTokenIL @ 0x180029980 (GetTokenIL.c)
 */

__int64 __fastcall IsEffectiveLowIL(unsigned int a1)
{
  int TokenIL; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(a1, 0, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v3);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return v3 >= 0x2000;
  return (unsigned int)TokenIL;
}
