/*
 * XREFs of ?Register@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1801DC9E8
 * Callers:
 *     ?Register@AutoPlayTile@@SAJXZ @ 0x1801DCB00 (-Register@AutoPlayTile@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V?$StandardCreator@VAutoPlayTile@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x1801DB650 (-Create@-$ClassInfo@VAutoPlayTile@@VTouchButton@DirectUI@@V-$StandardCreator@VAutoPlayTile@@@3@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Register(
        _RTL_CRITICAL_SECTION *hModule,
        DirectUI::IClassInfo *pszName,
        const DirectUI::PropertyInfo **ppPI,
        __int64 cPI)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  void (__fastcall ***ClassInfoPtr)(_QWORD); // rax
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct DirectUI::IClassInfo *v15; // rax
  const wchar_t *v16; // rdx
  HINSTANCE__ *v17; // rcx
  bool v18; // r8
  const DirectUI::PropertyInfo *const *v19; // r9
  DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *v20; // rdi
  unsigned int ppPIa; // [rsp+20h] [rbp-28h]
  DirectUI::CritSecLock lock; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::IClassInfo *pCI; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *v25; // [rsp+60h] [rbp+18h] BYREF

  v25 = (DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile> > *)ppPI;
  pCI = pszName;
  lock._pacs = hModule;
  v4 = 0;
  if ( DirectUI::TouchButton::GetClassInfoPtr(hModule, pszName, ppPI, cPI) )
  {
    ClassInfoPtr = (void (__fastcall ***)(_QWORD))DirectUI::TouchButton::GetClassInfoPtr(v6, v5, v7, v8);
    (**ClassInfoPtr)(ClassInfoPtr);
  }
  else
  {
    v4 = DirectUI::TouchButton::Register();
  }
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock(&lock, FactoryLock);
    v15 = (struct DirectUI::IClassInfo *)DirectUI::TouchButton::GetClassInfoPtr(v12, v11, v13, v14);
    if ( DirectUI::ClassInfoBase::ClassExist(&pCI, 0LL, 0, v15, (HINSTANCE)&CLSID_OpenControlPanel, L"AutoPlayTile", 0) )
    {
      v4 = 0;
      AutoPlayTile::s_pClassInfo = pCI;
    }
    else
    {
      AutoPlayTile::s_pClassInfo = 0LL;
      v4 = DirectUI::ClassInfo<AutoPlayTile,DirectUI::TouchButton,DirectUI::StandardCreator<AutoPlayTile>>::Create(
             v17,
             v16,
             v18,
             v19,
             ppPIa,
             (DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > **)&v25);
      if ( v4 >= 0 )
      {
        v20 = v25;
        v4 = DirectUI::ClassInfoBase::Register(v25);
        if ( v4 < 0 )
          v20->Destroy(v20);
        else
          AutoPlayTile::s_pClassInfo = v20;
      }
    }
    DirectUI::CritSecLock::~CritSecLock(&lock);
  }
  return (unsigned int)v4;
}
