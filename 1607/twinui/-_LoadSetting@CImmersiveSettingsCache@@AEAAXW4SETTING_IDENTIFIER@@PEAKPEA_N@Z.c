/*
 * XREFs of ?_LoadSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEAKPEA_N@Z @ 0x18013993C
 * Callers:
 *     ?_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x180139A94 (-_ComputeSetting@CImmersiveSettingsCache@@AEAAXW4SETTING_IDENTIFIER@@PEA_N@Z.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801894EC (SHRegGetUSDWORDW.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveSettingsCache::_LoadSetting(__int64 a1, int a2, unsigned int *a3, bool *a4)
{
  int v4; // esi
  void **v5; // rcx
  __int64 result; // rax
  unsigned __int8 (*v9)(void); // rax

  v4 = *a3;
  v5 = (void **)&unk_1805DDB00;
  result = *a3;
  while ( *(_DWORD *)v5 != a2 )
  {
    v5 += 5;
    if ( v5 == &WeakReference::CWeakReference<CAltTabViewHost>::`vftable' )
      goto LABEL_7;
  }
  v9 = (unsigned __int8 (*)(void))v5[4];
  if ( v9 )
    result = v9();
  else
    result = SHRegGetUSDWORDW((LPCWSTR)v5[1], (LPCWSTR)v5[2]);
LABEL_7:
  *a3 = result;
  *a4 = v4 != (_DWORD)result;
  return result;
}
