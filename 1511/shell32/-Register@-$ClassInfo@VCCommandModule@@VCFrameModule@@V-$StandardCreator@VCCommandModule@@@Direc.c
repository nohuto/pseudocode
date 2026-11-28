/*
 * XREFs of ?Register@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180069710
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x1800B98F8 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCCommandModule@@VCFrameModule@@V?$StandardCreator@VCCommandModule@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18006852C (-Create@-$ClassInfo@VCCommandModule@@VCFrameModule@@V-$StandardCreator@VCCommandModule@@@DirectU.c)
 *     ?Register@CFrameModule@@SAJXZ @ 0x1800B9C98 (-Register@CFrameModule@@SAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>::Register()
{
  int v0; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  struct DirectUI::IClassInfo *v6; // rsi
  int SecuritySet; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v9; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v10; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-18h] BYREF

  v0 = 0;
  if ( CFrameModule::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CFrameModule::Class)(CFrameModule::Class);
  else
    v0 = CFrameModule::Register();
  if ( v0 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v11, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v10,
           (const struct DirectUI::PropertyInfo *const *)off_1805FA6A8,
           2u,
           CFrameModule::Class,
           (HINSTANCE)&_ImageBase,
           L"FolderBandModule",
           0) )
    {
      v0 = 0;
      CCommandModule::Class = v10;
    }
    else
    {
      CCommandModule::Class = 0LL;
      v0 = DirectUI::ClassInfo<CCommandModule,CFrameModule,DirectUI::StandardCreator<CCommandModule>>::Create(
             v3,
             v2,
             v4,
             v5,
             SecuritySet,
             &v9);
      if ( v0 >= 0 )
      {
        v6 = v9;
        v0 = DirectUI::ClassInfoBase::Register(v9);
        if ( v0 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v6 + 88LL))(v6);
        else
          CCommandModule::Class = v6;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v11);
  }
  return (unsigned int)v0;
}
