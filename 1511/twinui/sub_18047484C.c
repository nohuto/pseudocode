/*
 * XREFs of sub_18047484C @ 0x18047484C
 * Callers:
 *     sub_180474990 @ 0x180474990 (sub_180474990.c)
 *     sub_18047543C @ 0x18047543C (sub_18047543C.c)
 *     sub_180475A5C @ 0x180475A5C (sub_180475A5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804743C0 @ 0x1804743C0 (sub_1804743C0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047484C(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // esi
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rdi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  struct DirectUI::IClassInfo *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  DirectUI::ClassInfoBase *v11; // rdi
  int v13; // [rsp+20h] [rbp-48h]
  __int64 v14; // [rsp+70h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+80h] [rbp+18h] BYREF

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
    if ( DirectUI::ClassInfoBase::ClassExist(&v15, 0LL, 0, v6, (HINSTANCE)&_ImageBase, L"UIInputLimitedEditBoxHost", 0) )
    {
      qword_1807613A0 = (__int64)v15;
      v3 = 0;
    }
    else
    {
      qword_1807613A0 = 0LL;
      v3 = sub_1804743C0(v8, v7, v9, v10, v13, &v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          qword_1807613A0 = (__int64)v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
