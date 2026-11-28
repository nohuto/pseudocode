/*
 * XREFs of ??_E?$AsyncCallbackBase@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@Windows@@@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CC930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &Windows::Internal::AsyncCallbackBase<Windows::Internal::CBasicResult<enum Windows::System::LaunchUriStatus,3>>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
