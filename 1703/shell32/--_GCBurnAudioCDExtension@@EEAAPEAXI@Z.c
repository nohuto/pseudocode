/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x1801A9100
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x1801AC6D0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x180096A50 (DSA_Destroy.c)
 */

CBurnAudioCDExtension *__fastcall CBurnAudioCDExtension::`scalar deleting destructor'(
        CBurnAudioCDExtension *this,
        char a2)
{
  *(_QWORD *)this = &CBurnAudioCDExtension::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBurnAudioCDExtension::`vftable'{for `ICDBurnExt'};
  *((_QWORD *)this + 3) = &CBurnAudioCDExtension::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 4) = &CBurnAudioCDExtension::`vftable'{for `IWizardExtension'};
  *((_QWORD *)this + 5) = &CBurnAudioCDExtension::`vftable'{for `INamespaceWalkCB'};
  DSA_Destroy(*((HDSA *)this + 11));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
