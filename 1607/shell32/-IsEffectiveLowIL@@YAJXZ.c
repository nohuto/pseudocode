/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x180071F3C
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180071DFC (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800A8824 (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     GetTokenIL @ 0x1800728C0 (GetTokenIL.c)
 *     ?SHOpenEffectiveToken@@YAJKHPEAPEAX@Z @ 0x1800AB290 (-SHOpenEffectiveToken@@YAJKHPEAPEAX@Z.c)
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
