/*
 * XREFs of ?Register@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180065B1C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800B98F8 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V?$StandardCreator@VCExplorerBrowserHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180065C30 (-Create@-$ClassInfo@VCExplorerBrowserHost@@VHWNDHost@DirectUI@@V-$StandardCreator@VCExplorerBrow.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::Register()
{
  int v0; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v3; // rax
  int v4; // edx
  int v5; // ecx
  int v6; // r8d
  int v7; // r9d
  struct DirectUI::IClassInfo *v8; // rdi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v12; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( DirectUI::HWNDHost::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::HWNDHost::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v0 = DirectUI::HWNDHost::Register();
  }
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v13, FactoryLock);
    v3 = (struct DirectUI::IClassInfo *)DirectUI::HWNDHost::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(&v12, 0LL, 0, v3, (HINSTANCE)&_ImageBase, L"ExplorerBrowserHost", 0) )
    {
      v0 = 0;
      CExplorerBrowserHost::Class = v12;
    }
    else
    {
      CExplorerBrowserHost::Class = 0LL;
      v0 = DirectUI::ClassInfo<CExplorerBrowserHost,DirectUI::HWNDHost,DirectUI::StandardCreator<CExplorerBrowserHost>>::Create(
             v5,
             v4,
             v6,
             v7,
             SecuritySet,
             (__int64)&v11);
      if ( v0 >= 0 )
      {
        v8 = v11;
        v0 = DirectUI::ClassInfoBase::Register(v11);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v8 + 88LL))(v8);
        else
          CExplorerBrowserHost::Class = v8;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v13);
  }
  return (unsigned int)v0;
}
