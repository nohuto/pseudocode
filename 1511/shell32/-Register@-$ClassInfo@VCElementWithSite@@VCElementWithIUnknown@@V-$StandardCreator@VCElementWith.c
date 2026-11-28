/*
 * XREFs of ?Register@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180065F0C
 * Callers:
 *     ?Register@CElementWithSite@@SAJXZ @ 0x1800B9CC0 (-Register@CElementWithSite@@SAJXZ.c)
 * Callees:
 *     ?Register@?$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V?$StandardCreator@VCElementWithIUnknown@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180065D7C (-Register@-$ClassInfo@VCElementWithIUnknown@@VElement@DirectUI@@V-$StandardCreator@VCElementWith.c)
 *     ?Create@?$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V?$StandardCreator@VCElementWithSite@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180065E7C (-Create@-$ClassInfo@VCElementWithSite@@VCElementWithIUnknown@@V-$StandardCreator@VCElementWithSi.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct DirectUI::IClassInfo *v10; // rsi
  int SecuritySet; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( CElementWithIUnknown::Class )
    (**(void (__fastcall ***)(struct DirectUI::IClassInfo *))CElementWithIUnknown::Class)(CElementWithIUnknown::Class);
  else
    v3 = DirectUI::ClassInfo<CElementWithIUnknown,DirectUI::Element,DirectUI::StandardCreator<CElementWithIUnknown>>::Register(
           a1,
           a2,
           a3);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           CElementWithIUnknown::Class,
           (HINSTANCE)&_ImageBase,
           L"CElementWithSite",
           0) )
    {
      v3 = 0;
      CElementWithSite::Class = v13;
    }
    else
    {
      CElementWithSite::Class = 0LL;
      v3 = DirectUI::ClassInfo<CElementWithSite,CElementWithIUnknown,DirectUI::StandardCreator<CElementWithSite>>::Create(
             v6,
             v5,
             v7,
             v8,
             SecuritySet,
             &v14);
      if ( v3 >= 0 )
      {
        v10 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v10 + 88LL))(v10);
        else
          CElementWithSite::Class = v10;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
