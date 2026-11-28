/*
 * XREFs of ?IsTestMachine@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x18007F608
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180014AB8 (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z @ 0x18007F574 (-PopulateScriptingPermissions@CAuthorizationInfo@Diagnostics@Microsoft@@CAXKAEAV123@@Z.c)
 * Callees:
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 */

bool Microsoft::Diagnostics::Utils::IsTestMachine(void)
{
  unsigned int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(L"SOFTWARE\\Microsoft\\SQMClient", (const WCHAR *)L"IsTest", &v1);
  return v1 != 0;
}
