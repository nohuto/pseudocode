/*
 * XREFs of ?Register@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180360C58
 * Callers:
 *     ?Register@CheckButton@@SAJXZ @ 0x1803619E0 (-Register@CheckButton@@SAJXZ.c)
 *     ?Register@?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18046FB1C (-Register@-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@@D.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create@?$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18035C010 (-Create@-$ClassInfo@VCheckButton@@VAccessibleButton@DirectUI@@V-$StandardCreator@VCheckButton@@@.c)
 */

__int64 DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::Register()
{
  int v0; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  struct DirectUI::IClassInfo *v8; // rdi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::AccessibleButton::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::AccessibleButton::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::AccessibleButton::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::AccessibleButton::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"CheckButton", 0) )
    {
      v0 = 0;
      CheckButton::s_pClassInfo = v12;
    }
    else
    {
      CheckButton::s_pClassInfo = 0LL;
      v0 = DirectUI::ClassInfo<CheckButton,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckButton>>::Create(
             v5,
             v4,
             v6,
             v7,
             SecuritySet,
             &v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          CheckButton::s_pClassInfo = v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
