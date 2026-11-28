/*
 * XREFs of IsExplorerModeBrowser @ 0x18006C6B8
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18007D480 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     IsExplorerBrowser @ 0x1802457D4 (IsExplorerBrowser.c)
 */

__int64 __fastcall IsExplorerModeBrowser(IUnknown *a1)
{
  unsigned int v1; // esi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         (const GUID *const)&SID_STopLevelBrowser,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = IsExplorerBrowser(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
