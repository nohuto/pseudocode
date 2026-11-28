/*
 * XREFs of ??1?$ComPtr@UITrustedComponentForegroundControl@@@WRL@Microsoft@@QEAA@XZ @ 0x180193A08
 * Callers:
 *     _CApplicationManager::InitializeTrustedComponentForegroundControl_::_1_::dtor$0 @ 0x1801EF4EC (_CApplicationManager--InitializeTrustedComponentForegroundControl_--_1_--dtor$0.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$21 @ 0x18035B9E1 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$21.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::WRL::ComPtr<ITrustedComponentForegroundControl>::~ComPtr<ITrustedComponentForegroundControl>(
        _QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
