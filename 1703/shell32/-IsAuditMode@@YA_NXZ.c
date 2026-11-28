/*
 * XREFs of ?IsAuditMode@@YA_NXZ @ 0x1800D1E14
 * Callers:
 *     ?LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z @ 0x1800D1C88 (-LogonOptimizationPermitted@@YA_NW4LogonOptimizationFlags@@_N@Z.c)
 * Callees:
 *     ?OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z @ 0x1800BA6B8 (-OrchestrateIsAuditBootEx2@@YAJPEAUHKEY__@@HPEAH@Z.c)
 */

char __fastcall IsAuditMode(HKEY a1, __int64 a2)
{
  int IsAuditBootEx2; // eax
  char v3; // cl
  int v5; // [rsp+30h] [rbp+8h] BYREF

  IsAuditBootEx2 = OrchestrateIsAuditBootEx2(a1, a2, &v5);
  v3 = 0;
  if ( IsAuditBootEx2 >= 0 )
    return v5 != 0;
  return v3;
}
