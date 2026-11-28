/*
 * XREFs of ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180408D94
 * Callers:
 *     ?Register@SharableItemTile@@SAJXZ @ 0x180409040 (-Register@SharableItemTile@@SAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBG_NPEBQEBUPropertyInfo@2@IPEAPEAV12@@Z @ 0x180406ED4 (-Create@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile@@.c)
 *     ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18040841C (-Register@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedT.c)
 */

__int64 __fastcall DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
        _RTL_CRITICAL_SECTION *hModule,
        DirectUI::IClassInfo *pszName,
        const DirectUI::PropertyInfo **ppPI,
        __int64 cPI)
{
  int v4; // ebx
  struct _RTL_CRITICAL_SECTION *FactoryLock; // rax
  const wchar_t *v6; // rdx
  HINSTANCE__ *v7; // rcx
  bool v8; // r8
  const DirectUI::PropertyInfo *const *v9; // r9
  DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile> > *v10; // rdi
  unsigned int ppPIa; // [rsp+20h] [rbp-28h]
  DirectUI::CritSecLock lock; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::IClassInfo *pCI; // [rsp+58h] [rbp+10h] BYREF
  DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile> > *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = (DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile> > *)ppPI;
  pCI = pszName;
  lock._pacs = hModule;
  v4 = 0;
  if ( AnimatedTouchButton::s_pClassInfo )
    ((void (__fastcall *)(DirectUI::IClassInfo *, DirectUI::IClassInfo *, const DirectUI::PropertyInfo **, __int64))AnimatedTouchButton::s_pClassInfo->AddRef)(
      AnimatedTouchButton::s_pClassInfo,
      pszName,
      ppPI,
      cPI);
  else
    v4 = DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
           0LL,
           pszName,
           ppPI,
           cPI);
  if ( v4 >= 0 )
  {
    FactoryLock = (struct _RTL_CRITICAL_SECTION *)DirectUI::Element::GetFactoryLock();
    DirectUI::CritSecLock::CritSecLock(&lock, FactoryLock);
    if ( DirectUI::ClassInfoBase::ClassExist(
           &pCI,
           0LL,
           0,
           AnimatedTouchButton::s_pClassInfo,
           (HINSTANCE)&CLSID_OpenControlPanel,
           L"SharableItemTile",
           0) )
    {
      v4 = 0;
      SharableItemTile::s_pClassInfo = pCI;
    }
    else
    {
      SharableItemTile::s_pClassInfo = 0LL;
      v4 = DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Create(
             v7,
             v6,
             v8,
             v9,
             ppPIa,
             (DirectUI::ClassInfo<PermissionsUI,DirectUI::Element,DirectUI::EmptyCreator<PermissionsUI> > **)&v15);
      if ( v4 >= 0 )
      {
        v10 = v15;
        v4 = DirectUI::ClassInfoBase::Register(v15);
        if ( v4 < 0 )
          v10->Destroy(v10);
        else
          SharableItemTile::s_pClassInfo = v10;
      }
    }
    DirectUI::CritSecLock::~CritSecLock(&lock);
  }
  return (unsigned int)v4;
}
