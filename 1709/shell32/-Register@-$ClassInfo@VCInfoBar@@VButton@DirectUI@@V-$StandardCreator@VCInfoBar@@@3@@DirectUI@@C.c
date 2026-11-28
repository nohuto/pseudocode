/*
 * XREFs of ?Register@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1800893E4
 * Callers:
 *     ?_InitializeDUIFrameClasses@@YAJXZ @ 0x180064400 (-_InitializeDUIFrameClasses@@YAJXZ.c)
 * Callees:
 *     ?Create@?$ClassInfo@VCInfoBar@@VButton@DirectUI@@V?$StandardCreator@VCInfoBar@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1800894E4 (-Create@-$ClassInfo@VCInfoBar@@VButton@DirectUI@@V-$StandardCreator@VCInfoBar@@@3@@DirectUI@@CAJ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::Register(
        __int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rcx
  struct DirectUI::IClassInfo *v6; // rax
  int v7; // edx
  int v8; // ecx
  int v9; // r8d
  int v10; // r9d
  struct DirectUI::IClassInfo *v11; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  DirectUI::ClassInfoBase *v14; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v16[8]; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  if ( DirectUI::Button::GetClassInfoPtr(a1) )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::Button::GetClassInfoPtr(v2);
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v1 = DirectUI::Button::Register();
  }
  if ( v1 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)v16, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::Button::GetClassInfoPtr(v5);
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"InfoBar", 0) )
    {
      v1 = 0;
      CInfoBar::Class = v15;
    }
    else
    {
      CInfoBar::Class = 0LL;
      v1 = DirectUI::ClassInfo<CInfoBar,DirectUI::Button,DirectUI::StandardCreator<CInfoBar>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             (__int64)&v14);
      if ( v1 >= 0 )
      {
        v11 = v14;
        v1 = DirectUI::ClassInfoBase::Register(v14);
        if ( v1 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          CInfoBar::Class = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v16);
  }
  return (unsigned int)v1;
}
