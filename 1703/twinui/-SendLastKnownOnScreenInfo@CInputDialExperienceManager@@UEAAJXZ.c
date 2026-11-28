/*
 * XREFs of ?SendLastKnownOnScreenInfo@CInputDialExperienceManager@@UEAAJXZ @ 0x1802A0B70
 * Callers:
 *     ?OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z @ 0x18029F840 (-OnInputDialOnScreenContactStart@CInputDialExperienceManager@@UEAAJUtagPOINT@@UtagRECT@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z @ 0x1802A095C (-SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z.c)
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z @ 0x1802A1008 (-SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z.c)
 */

__int64 __fastcall CInputDialExperienceManager::SendLastKnownOnScreenInfo(CInputDialExperienceManager *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  tagRECT v7; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*(&this->_useScreenCenterPosition + 2) )
    return 0LL;
  v7 = *(tagRECT *)&this->_serviceProvider.ptr_;
  v2 = CInputDialExperienceManager::SendDeviceSize((CInputDialExperienceManager *)((char *)this - 104), &v7);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3E8u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v2);
    return v3;
  }
  v5 = CInputDialExperienceManager::SendOnScreenPositionUpdate(
         (CInputDialExperienceManager *)((char *)this - 104),
         this->_currentUXPosition);
  v6 = v5;
  if ( v5 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x3E9u,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    v5);
  return v6;
}
