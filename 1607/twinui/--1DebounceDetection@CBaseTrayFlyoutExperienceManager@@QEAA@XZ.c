/*
 * XREFs of ??1DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAA@XZ @ 0x18037CA0C
 * Callers:
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$8 @ 0x18037C9E1 (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ @ 0x18037D084 (-Disconnect@Notification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseTrayFlyoutExperienceManager::DebounceDetection::~DebounceDetection(
        CBaseTrayFlyoutExperienceManager::DebounceDetection *this)
{
  __int64 *v1; // rbx
  CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *v2; // rcx

  *(_QWORD *)this = 0LL;
  v1 = (__int64 *)((char *)this + 8);
  v2 = (CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification::Disconnect(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
}
