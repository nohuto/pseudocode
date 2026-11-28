/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x18003A130
 * Callers:
 *     ?Release@CPCSettingsFolder@@UEAAKXZ @ 0x18003A2E0 (-Release@CPCSettingsFolder@@UEAAKXZ.c)
 *     ??_ECPCSettingsFolder@@WEI@EAAPEAXI@Z @ 0x180176C40 (--_ECPCSettingsFolder@@WEI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180012684 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x180046F0C (-InternalRelease@-$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@IEAAK.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 15);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 14);
  v4 = (void *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease((char *)this + 96);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((_QWORD *)this + 9);
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 56);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
