/*
 * XREFs of ?RuntimeClassInitialize@AgileApplicationViewChangeListenerConverter@@QEAAJPEAUIApplicationViewChangeListener@@@Z @ 0x180090298
 * Callers:
 *     ??$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationViewChangeListener@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewChangeListener@@AEAPEAU3@@Z @ 0x180186FB0 (--$MakeAndInitialize@VAgileApplicationViewChangeListenerConverter@@UIApplicationVie_ea_180186FB0.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800ED0FC (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x1801391AC (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ??$com_agile_query@AEAPEAUIApplicationViewChangeListener@@@wil@@YA?AV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@AEAPEAUIApplicationViewChangeListener@@W4AgileReferenceOptions@@@Z @ 0x18018FFF4 (--$com_agile_query@AEAPEAUIApplicationViewChangeListener@@@wil@@YA-AV-$com_ptr_t@UIAgileReferenc.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AgileApplicationViewChangeListenerConverter::RuntimeClassInitialize(
        AgileApplicationViewChangeListenerConverter *this,
        struct IApplicationViewChangeListener *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const char *v8; // r9
  int CurrentApartmentId; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+18h] BYREF

  try
  {
    if ( *((struct IApplicationViewChangeListener **)this + 12) != a2 )
    {
      if ( a2 )
        (*(void (__fastcall **)(struct IApplicationViewChangeListener *))(*(_QWORD *)a2 + 8LL))(a2);
      v4 = *((_QWORD *)this + 12);
      *((_QWORD *)this + 12) = a2;
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = (__int64 *)wil::com_agile_query<IApplicationViewChangeListener * &>(&ppAgileReference);
    v6 = *v5;
    *v5 = 0LL;
    v7 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    if ( ppAgileReference )
      ((void (__fastcall *)(IAgileReference *))ppAgileReference->Release)(ppAgileReference);
    if ( (unsigned __int8)_ShouldCheckApartments(*((unsigned int *)this + 21)) )
      CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId((unsigned int *)this + 20);
    else
      CurrentApartmentId = 0;
    if ( CurrentApartmentId < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x77,
        (__int64)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
        (const char *)(unsigned int)CurrentApartmentId);
      JUMPOUT(0x180209B9DLL);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x7A,
                           (unsigned int)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
                           v8);
  }
  return result;
}
