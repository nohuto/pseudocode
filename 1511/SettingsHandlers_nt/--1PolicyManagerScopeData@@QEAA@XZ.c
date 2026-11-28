/*
 * XREFs of ??1PolicyManagerScopeData@@QEAA@XZ @ 0x180213CE8
 * Callers:
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 *     ?PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z @ 0x180213EF8 (-PolicyHelperGetString@@YAJPEBG00PEAPEAG@Z.c)
 *     PolicyManager_IsPolicySetByMobileDeviceManager @ 0x180214120 (PolicyManager_IsPolicySetByMobileDeviceManager.c)
 * Callees:
 *     <none>
 */

void __fastcall PolicyManagerScopeData::~PolicyManagerScopeData(OLECHAR **this)
{
  OLECHAR *v2; // rcx
  OLECHAR *v3; // rcx
  OLECHAR *v4; // rcx

  v2 = *this;
  if ( v2 )
    SysFreeString(v2);
  v3 = this[1];
  if ( v3 )
    SysFreeString(v3);
  v4 = this[2];
  if ( v4 )
    SysFreeString(v4);
}
