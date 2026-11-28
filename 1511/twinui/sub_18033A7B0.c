/*
 * XREFs of sub_18033A7B0 @ 0x18033A7B0
 * Callers:
 *     sub_18033A8E0 @ 0x18033A8E0 (sub_18033A8E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18033A6B8 @ 0x18033A6B8 (sub_18033A6B8.c)
 */

__int64 __fastcall sub_18033A7B0(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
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
  int v13; // [rsp+20h] [rbp-38h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v15; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v16; // [rsp+70h] [rbp+18h] BYREF

  v16 = a3;
  v15 = a2;
  v14 = a1;
  v3 = 0;
  if ( DirectUI::TouchEdit2::GetClassInfoPtr() )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchEdit2::GetClassInfoPtr();
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v3 = DirectUI::TouchEdit2::Register();
  }
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v14, FactoryLock);
    v6 = (struct DirectUI::IClassInfo *)DirectUI::TouchEdit2::GetClassInfoPtr();
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v15,
           (const struct DirectUI::PropertyInfo *const *)&off_180621C40,
           1u,
           v6,
           (HINSTANCE)&_ImageBase,
           L"GridGroupHeaderEditBox",
           0) )
    {
      v3 = 0;
      qword_180761C98 = (__int64)v15;
    }
    else
    {
      qword_180761C98 = 0LL;
      v3 = sub_18033A6B8(v8, v7, v9, v10, v13, &v16);
      if ( v3 >= 0 )
      {
        v11 = v16;
        v3 = DirectUI::ClassInfoBase::Register(v16);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v11 + 88LL))(v11);
        else
          qword_180761C98 = (__int64)v11;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v14);
  }
  return (unsigned int)v3;
}
