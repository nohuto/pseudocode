/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N1@Z @ 0x1801399C0
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180139A94 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     ?s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z @ 0x180139E00 (-s_GetRegBool@CImmersiveSettingsCache@@SA_NPEBG0_N1@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, char *a3, bool *a4)
{
  char v4; // bp
  char *v5; // rbx
  char result; // al
  __int64 (__fastcall *v9)(char *); // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax

  v4 = *a3;
  v5 = (char *)&unk_1805DD9B0;
  result = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 56;
    if ( v5 == (char *)&unk_1805DDB00 )
      goto LABEL_12;
  }
  v9 = (__int64 (__fastcall *)(char *))*((_QWORD *)v5 + 6);
  if ( v9 )
  {
    result = v9(v5);
  }
  else
  {
    v10 = (_QWORD *)*((_QWORD *)v5 + 1);
    v11 = *v10 - POLID_NULL;
    if ( *v10 == POLID_NULL )
      v11 = v10[1];
    if ( v11 )
      v12 = (*((__int64 (**)(void))v5 + 2))();
    else
      v12 = 0;
    if ( v12 )
      result = v12 == 1;
    else
      result = CImmersiveSettingsCache::s_GetRegBool(
                 *((const unsigned __int16 **)v5 + 3),
                 *((const unsigned __int16 **)v5 + 4),
                 v5[40],
                 v5[41]);
  }
LABEL_12:
  *a3 = result;
  *a4 = v4 != result;
  return result;
}
