/*
 * XREFs of ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ @ 0x1804A26F8
 * Callers:
 *     ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1804A1728 (-RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPrivacyUIController::_SubscribeToCameraStateChanges(CPrivacyUIController *this)
{
  NTSTATUS v2; // eax
  HRESULT result; // eax
  bool v4; // sf
  ULONG SerializationGroup; // eax
  NTSTATUS v6; // eax
  unsigned int ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_KSV_STREAMSTATE,
         CPrivacyUIController::s_CameraStreamStateChangeCallback,
         this,
         0LL);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
    SerializationGroup = RtlAllocateWnfSerializationGroup();
    v6 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)&this->_pWNFCameraStateChangeSubscription,
           WNF_KSV_STREAMSTATE,
           ChangeStamp,
           CPrivacyUIController::s_CameraStreamStateChangeCallback,
           this,
           0LL,
           SerializationGroup,
           0);
    result = RtlNtStatusToDosError(v6);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
