/*
 * XREFs of ?Register@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18004C35C
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x18010BAEC (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V?$StandardCreator@VCFocusIndicator@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x18004C45C (-Create@-$ClassInfo@VCFocusIndicator@@VElement@DirectUI@@V-$StandardCreator@VCFocusIndicator@@@3.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  int v3; // ebx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+60h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::Element::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Element::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::Element::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::Element::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           (const struct DirectUI::PropertyInfo *const *)&off_1805882B0,
           1u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"FocusIndicator",
           0) )
    {
      v3 = 0;
      CFocusIndicator::Class = v15;
    }
    else
    {
      CFocusIndicator::Class = 0LL;
      v3 = DirectUI::ClassInfo<CFocusIndicator,DirectUI::Element,DirectUI::StandardCreator<CFocusIndicator>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             (__int64)&v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          CFocusIndicator::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
