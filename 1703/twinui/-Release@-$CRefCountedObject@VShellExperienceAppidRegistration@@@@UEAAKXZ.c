/*
 * XREFs of ?Release@?$CRefCountedObject@VShellExperienceAppidRegistration@@@@UEAAKXZ @ 0x18008DBF0
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x180055A70 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x18008D9B0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@Z @ 0x18008DB34 (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV01.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18008DB9C (--4-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsof_ea_18008DB9C.c)
 *     ??1ShellExperienceListener@@QEAA@XZ @ 0x180187F3C (--1ShellExperienceListener@@QEAA@XZ.c)
 *     ??1?$ComPtr@V?$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180187FB8 (--1-$ComPtr@V-$CRefCountedObject@VShellExperienceAppidRegistration@@@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_G?$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z @ 0x18018CC20 (--_G-$CRefCountedObject@VShellExperienceAppidRegistration@@@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CRefCountedObject<ShellExperienceAppidRegistration>::Release(
        CRefCountedObject<ShellExperienceAppidRegistration> *this,
        unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
    CRefCountedObject<ShellExperienceAppidRegistration>::`scalar deleting destructor'(this, a2);
  return v2;
}
