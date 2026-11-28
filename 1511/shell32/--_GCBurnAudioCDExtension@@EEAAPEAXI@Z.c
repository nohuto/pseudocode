/*
 * XREFs of ??_GCBurnAudioCDExtension@@EEAAPEAXI@Z @ 0x18022A630
 * Callers:
 *     ?Release@CBurnAudioCDExtension@@UEAAKXZ @ 0x18022D4E0 (-Release@CBurnAudioCDExtension@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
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
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
