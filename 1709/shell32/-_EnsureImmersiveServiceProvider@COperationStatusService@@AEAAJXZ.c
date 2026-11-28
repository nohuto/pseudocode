/*
 * XREFs of ?_EnsureImmersiveServiceProvider@COperationStatusService@@AEAAJXZ @ 0x1802A9AE4
 * Callers:
 *     ?_IsLauncherHidden@COperationStatusService@@AEAA_NXZ @ 0x1802ACBA8 (-_IsLauncherHidden@COperationStatusService@@AEAA_NXZ.c)
 *     ?_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ @ 0x1802ACD68 (-_IsSystemInDesktopMode@COperationStatusService@@AEAA_NXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall COperationStatusService::_EnsureImmersiveServiceProvider(COperationStatusService *this)
{
  LPVOID *ppv; // rcx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 344);
  result = 0;
  if ( !*ppv )
    return CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
  return result;
}
