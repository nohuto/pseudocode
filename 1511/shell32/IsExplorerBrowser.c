/*
 * XREFs of IsExplorerBrowser @ 0x1802457D4
 * Callers:
 *     IsExplorerModeBrowser @ 0x18006C6B8 (IsExplorerModeBrowser.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180089960 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 *     ?_GetExplorerFlag@CDefView@@AEAAIXZ @ 0x18021A844 (-_GetExplorerFlag@CDefView@@AEAAIXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsExplorerBrowser(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( a1 && (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 104LL))(a1, 3LL, &v3) >= 0 )
    return v3 != 0;
  return v1;
}
