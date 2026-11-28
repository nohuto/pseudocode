/*
 * XREFs of ?IsCortanaEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E380
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N@Z @ 0x18056905C (--$_GetCortanaRegistrySetting@_N@CortanaRegistrySettings@@YAJPEBGP6A_NK@Z_NPEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Environment::IsCortanaEnabled(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3)
{
  int CortanaRegistry; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)this = 0;
  CortanaRegistry = CortanaRegistrySettings::_GetCortanaRegistrySetting<bool>((__int64)this, (__int64)a2, a3, &v8);
  v5 = CortanaRegistry;
  if ( CortanaRegistry < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x50,
      (__int64)"shell\\inc\\cortanaregistrysettings.h",
      (const char *)(unsigned int)CortanaRegistry);
  if ( v8 )
    *(_BYTE *)this = 1;
  return v5;
}
