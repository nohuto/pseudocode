/*
 * XREFs of ?CopyTo@?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@QEBAJPEAPEAUIViewPinUnpinVerb@@@Z @ 0x180596F74
 * Callers:
 *     ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8 (-_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV-$ComPtr@UIViewPinUnpinVerb@@@WRL@Mi.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IViewPinUnpinVerb>::CopyTo(_QWORD *a1, _QWORD *a2)
{
  if ( *a1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
  *a2 = *a1;
  return 0LL;
}
