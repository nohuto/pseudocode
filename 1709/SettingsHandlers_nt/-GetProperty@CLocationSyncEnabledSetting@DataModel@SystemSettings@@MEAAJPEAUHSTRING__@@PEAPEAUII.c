/*
 * XREFs of ?GetProperty@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801BBE80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     InputTrackerUtils::SetLocationTrackingEnabled @ 0x18002C4DC (InputTrackerUtils--SetLocationTrackingEnabled.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180194A34 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::GetProperty(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // edi
  int v7; // ebx
  HSTRING *v8; // r8
  wchar_t *v9; // rcx
  HSTRING string; // [rsp+40h] [rbp+8h] BYREF

  ResourceStringById = -2147024809;
  *a3 = 0LL;
  if ( !*((_BYTE *)this + 256) )
  {
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *(char **)(*((_QWORD *)this + 12) + 16LL),
      (__int64)this + 224);
    *((_BYTE *)this + 256) = 1;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", (const unsigned __int16 *)a3) )
  {
    string = 0LL;
    v7 = GetCurrentState() & 0x20;
    InputTrackerUtils::SetLocationTrackingEnabled(v7 != 0);
    WindowsDeleteString(0LL);
    string = 0LL;
    v9 = L"SystemSettings_FindMyDevice_SaveLocationOn";
    if ( !v7 )
      v9 = L"SystemSettings_FindMyDevice_SaveLocationOff";
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v9, &string, v8);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    WindowsDeleteString(string);
  }
  return (unsigned int)ResourceStringById;
}
