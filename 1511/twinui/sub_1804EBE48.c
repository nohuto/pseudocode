/*
 * XREFs of sub_1804EBE48 @ 0x1804EBE48
 * Callers:
 *     sub_1804EBEB0 @ 0x1804EBEB0 (sub_1804EBEB0.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

bool sub_1804EBE48()
{
  char v0; // bl
  int PolicyInt; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( !(unsigned int)SHCORE_190(&unk_1806A7088) )
  {
    v4 = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowWindowsTips", &v4);
    if ( PolicyInt < 0 )
      sub_180145174((int)retaddr, 140, (int)"Shell\\inc\\SoftLanding.h", PolicyInt);
    return v4 > 0;
  }
  return v0;
}
