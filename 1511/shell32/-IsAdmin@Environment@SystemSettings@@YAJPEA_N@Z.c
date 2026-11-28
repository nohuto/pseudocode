/*
 * XREFs of ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180045900
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPPIEdition@@YAHXZ @ 0x18004581C (-IsPPIEdition@@YAHXZ.c)
 *     LUAIsUserUACAdmin @ 0x18004584C (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::Environment::IsAdmin(SystemSettings::Environment *this, bool *a2)
{
  char v3; // bl
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 1;
  LUAIsUserUACAdmin(&v5);
  v3 = 0;
  if ( v5 || (unsigned int)IsPPIEdition() )
    v3 = 1;
  *(_BYTE *)this = v3;
  return 0LL;
}
