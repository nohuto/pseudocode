/*
 * XREFs of ?Register@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803E2BD8
 * Callers:
 *     ?Register@CheckboxElement@@SAJXZ @ 0x1803E3190 (-Register@CheckboxElement@@SAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V?$StandardCreator@VCheckboxButtonElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1803E1C94 (-Create@-$ClassInfo@VCheckboxButtonElement@@VButton@DirectUI@@V-$StandardCreator@VCheckboxButton.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Register(
        __int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rcx
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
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
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           (const struct DirectUI::PropertyInfo *const *)&off_180501640,
           2u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"CheckboxButtonElement",
           0) )
    {
      v1 = 0;
      CheckboxButtonElement::s_pClassInfo = v15;
    }
    else
    {
      CheckboxButtonElement::s_pClassInfo = 0LL;
      v1 = DirectUI::ClassInfo<CheckboxButtonElement,DirectUI::Button,DirectUI::StandardCreator<CheckboxButtonElement>>::Create(
             v8,
             v7,
             v9,
             v10,
             v13,
             &v14);
      if ( v1 >= 0 )
      {
        v11 = v14;
        v1 = DirectUI::ClassInfoBase::Register(v14);
        if ( v1 < 0 )
          (*(void (__fastcall **)(struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          CheckboxButtonElement::s_pClassInfo = v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)v16);
  }
  return (unsigned int)v1;
}
