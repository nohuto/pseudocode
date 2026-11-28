/*
 * XREFs of sub_1803B1A60 @ 0x1803B1A60
 * Callers:
 *     sub_1803B1B70 @ 0x1803B1B70 (sub_1803B1B70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803A4FB0 @ 0x1803A4FB0 (sub_1803A4FB0.c)
 *     sub_1803B1584 @ 0x1803B1584 (sub_1803B1584.c)
 */

__int64 __fastcall sub_1803B1A60(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  int v3; // edi
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  DirectUI::ClassInfoBase *v9; // rsi
  int v11; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF
  struct DirectUI::IClassInfo *v13; // [rsp+68h] [rbp+10h] BYREF
  DirectUI::ClassInfoBase *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = 0;
  if ( qword_180761310 )
    (**(void (__fastcall ***)(__int64))qword_180761310)(qword_180761310);
  else
    v3 = sub_1803A4FB0(a1, a2, a3);
  if ( v3 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock((DirectUI::CritSecLock *)&v12, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &v13,
           0LL,
           0,
           (struct DirectUI::IClassInfo *)qword_180761310,
           (HINSTANCE)&_ImageBase,
           L"DesktopAppSpaceElement",
           0) )
    {
      v3 = 0;
      qword_180761330 = (__int64)v13;
    }
    else
    {
      qword_180761330 = 0LL;
      v3 = sub_1803B1584(v6, v5, v7, v8, v11, &v14);
      if ( v3 >= 0 )
      {
        v9 = v14;
        v3 = DirectUI::ClassInfoBase::Register(v14);
        if ( v3 < 0 )
          (*(void (__fastcall **)(DirectUI::ClassInfoBase *))(*(_QWORD *)v9 + 88LL))(v9);
        else
          qword_180761330 = (__int64)v9;
      }
    }
    DirectUI::CritSecLock::~CritSecLock((DirectUI::CritSecLock *)&v12);
  }
  return (unsigned int)v3;
}
