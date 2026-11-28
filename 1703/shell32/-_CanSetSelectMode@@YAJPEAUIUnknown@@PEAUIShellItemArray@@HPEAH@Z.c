/*
 * XREFs of ?_CanSetSelectMode@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180223120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z @ 0x180221A94 (-IsSelectModeEnabledForSite@@YA_NPEAUIUnknown@@@Z.c)
 *     ?IsTouchSelectEnabled@@YA_NXZ @ 0x180221B2C (-IsTouchSelectEnabled@@YA_NXZ.c)
 */

__int64 __fastcall _CanSetSelectMode(IUnknown *punk, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  if ( (unsigned __int8)IsTouchSelectEnabled() )
  {
    *a4 = 4;
    if ( IsSelectModeEnabledForSite(punk) )
      *a4 |= 8u;
  }
  else
  {
    *a4 = 2;
  }
  return 0LL;
}
