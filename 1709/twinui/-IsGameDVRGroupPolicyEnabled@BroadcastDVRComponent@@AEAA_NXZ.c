/*
 * XREFs of ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A204
 * Callers:
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18003A0FC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800749CC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(BroadcastDVRComponent *this)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 ullLastCheckForDVRPolicy; // rdx
  unsigned __int64 v4; // rdi
  bool v6; // zf
  unsigned int dwValue; // [rsp+30h] [rbp+8h] BYREF
  int value; // [rsp+38h] [rbp+10h] BYREF

  TickCount64 = GetTickCount64();
  ullLastCheckForDVRPolicy = this->_ullLastCheckForDVRPolicy;
  v4 = TickCount64;
  if ( !ullLastCheckForDVRPolicy || TickCount64 >= ullLastCheckForDVRPolicy + 43200000 )
  {
    dwValue = 1;
    value = 1;
    if ( SHRegGetDWORD(
           (HKEY__ *)0xFFFFFFFF80000002LL,
           L"Software\\Policies\\Microsoft\\Windows\\GameDVR",
           L"AllowGameDVR",
           &dwValue) >= 0 )
    {
      v6 = dwValue == 0;
    }
    else
    {
      if ( (int)PolicyManager_GetPolicyInt(L"ApplicationManagement", L"AllowGameDVR", &value) < 0 )
      {
        this->_fGameDVRGroupPolicyEnabled = 1;
        goto LABEL_8;
      }
      v6 = value == 0;
    }
    this->_fGameDVRGroupPolicyEnabled = !v6;
LABEL_8:
    this->_ullLastCheckForDVRPolicy = v4;
  }
  return this->_fGameDVRGroupPolicyEnabled;
}
