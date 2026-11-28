/*
 * XREFs of ?InternalClose@?$HandleT@USecurityDescriptorTraits@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800B80E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::WRL::Wrappers::HandleT<SecurityDescriptorTraits>::InternalClose(__int64 a1)
{
  LocalFree(*(HLOCAL *)(a1 + 8));
  return 1;
}
