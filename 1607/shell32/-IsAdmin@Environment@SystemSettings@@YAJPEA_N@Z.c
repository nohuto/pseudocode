/*
 * XREFs of ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800254C0
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x180025504 (LUAIsUserUACAdmin.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18009265C (-IsPPIEdition@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::IsAdmin(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 1;
  LUAIsUserUACAdmin(&v5, a2);
  v3 = 0;
  if ( v5 || IsPPIEdition() )
    v3 = 1;
  *(_BYTE *)this = v3;
  return 0LL;
}
