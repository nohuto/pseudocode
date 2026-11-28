/*
 * XREFs of ?IsEffectiveLowIL@@YAJXZ @ 0x180025C44
 * Callers:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x180025B0C (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x1800BC65C (-_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z.c)
 * Callees:
 *     GetTokenIL @ 0x1800AE774 (GetTokenIL.c)
 *     SHOpenEffectiveToken @ 0x1800AECB4 (SHOpenEffectiveToken.c)
 */

__int64 __fastcall IsEffectiveLowIL(__int64 a1)
{
  int TokenIL; // ebx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  TokenIL = SHOpenEffectiveToken(a1, 0LL, &hObject);
  if ( TokenIL >= 0 )
  {
    TokenIL = GetTokenIL(hObject, &v3);
    CloseHandle(hObject);
  }
  if ( TokenIL >= 0 )
    return v3 >= 0x2000;
  return (unsigned int)TokenIL;
}
