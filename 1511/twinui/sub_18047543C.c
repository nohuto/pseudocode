/*
 * XREFs of sub_18047543C @ 0x18047543C
 * Callers:
 *     sub_180475570 @ 0x180475570 (sub_180475570.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18047484C @ 0x18047484C (sub_18047484C.c)
 *     sub_180475338 @ 0x180475338 (sub_180475338.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047543C(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DirectUI::ClassInfoBase *v9; // rsi
  int v11; // [rsp+20h] [rbp-48h]
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+78h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( qword_1807613A0 )
    (**(void (__fastcall ***)(__int64))qword_1807613A0)(qword_1807613A0);
  else
    v3 = sub_18047484C(a1, a2, a3);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_1807613A0,
           (HINSTANCE)&_ImageBase,
           L"UINewFolderBar",
           0) )
    {
      qword_1807613B8 = (__int64)v13;
      v3 = 0;
    }
    else
    {
      qword_1807613B8 = 0LL;
      v3 = sub_180475338(v6, v5, v7, v8, v11, &v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          qword_1807613B8 = (__int64)v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
