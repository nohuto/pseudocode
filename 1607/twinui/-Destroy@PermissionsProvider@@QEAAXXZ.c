/*
 * XREFs of ?Destroy@PermissionsProvider@@QEAAXXZ @ 0x1805B5D60
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@UEAAXXZ @ 0x1805B5440 (-DoInvoke@-$InvokeHelper@V_lambda_af7342adeedcdb9d4f4b628eefbf37d4_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?_BackgroundLoader@PermissionsController@@AEAAKXZ @ 0x1805B556C (-_BackgroundLoader@PermissionsController@@AEAAKXZ.c)
 *     ?Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z @ 0x1805B5CB0 (-Create@PermissionsProvider@@SAJPEAUISettingsProvider@@PEAVAppInfo@@AEBU_GUID@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??_GPermissionsProvider@@IEAAPEAXI@Z @ 0x1805B5C54 (--_GPermissionsProvider@@IEAAPEAXI@Z.c)
 */

void __fastcall PermissionsProvider::Destroy(LPVOID *this)
{
  if ( this )
    PermissionsProvider::`scalar deleting destructor'(this);
}
