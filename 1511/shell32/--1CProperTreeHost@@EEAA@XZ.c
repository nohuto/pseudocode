/*
 * XREFs of ??1CProperTreeHost@@EEAA@XZ @ 0x1800A2CD4
 * Callers:
 *     ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x1800A2E40 (--_GCProperTreeHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800DC350 (-Release@-$CTSmartObj@PEAVCAutoDestItemsList@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNe.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803EBC20 (-Release@-$RuntimeClass@U-$InterfaceList@UIContextMenu@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ??1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ @ 0x18040FF24 (--1AppAndEnterpriseIds@CProperTreeHost@@QEAA@XZ.c)
 */

void __fastcall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // rcx
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rsi

  *(_QWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_QWORD *)this + 39) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 40) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_QWORD *)this + 41) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 42) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_QWORD *)this + 43) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_QWORD *)this + 44) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_QWORD *)this + 45) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_QWORD *)this + 46) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 47) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_QWORD *)this + 48) = &CProperTreeHost::`vftable'{for `IDispatch'};
  v2 = (HACCEL)*((_QWORD *)this + 58);
  if ( v2 )
    DestroyAcceleratorTable(v2);
  if ( *((_QWORD *)this + 72) )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 73) )
    {
      v5 = 0LL;
      do
      {
        CProperTreeHost::AppAndEnterpriseIds::~AppAndEnterpriseIds((CProperTreeHost::AppAndEnterpriseIds *)(v5 + *((_QWORD *)this + 72)));
        ++v4;
        v5 += 40LL;
      }
      while ( v4 < *((_QWORD *)this + 73) );
    }
    CoTaskMemFree(*((LPVOID *)this + 72));
    *((_QWORD *)this + 72) = 0LL;
  }
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 70);
  CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((char *)this + 520);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 64);
  v3 = *((_QWORD *)this + 63);
  if ( v3 )
  {
    *((_QWORD *)this + 63) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 61);
  if ( *((_QWORD *)this + 60) )
  {
    *((_QWORD *)this + 60) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IContextMenu,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
