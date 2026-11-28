/*
 * XREFs of IsRoamingEnabled @ 0x18058C3FC
 * Callers:
 *     IsSettingSyncEnabled @ 0x18057C098 (IsSettingSyncEnabled.c)
 * Callees:
 *     sub_18058C110 @ 0x18058C110 (sub_18058C110.c)
 *     sub_18058C278 @ 0x18058C278 (sub_18058C278.c)
 *     GetSettingSyncPolicy @ 0x18058C3AC (GetSettingSyncPolicy.c)
 */

char __fastcall IsRoamingEnabled(__int64 a1)
{
  char v1; // bl
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  sub_18058C110((int *)&v3, 0);
  v1 = 0;
  if ( !(_DWORD)v3 && sub_18058C278() && (GetSettingSyncPolicy(&v3) < 0 || (v3 & 4) == 0) )
    return 1;
  return v1;
}
