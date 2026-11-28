/*
 * XREFs of ??_ECPCSettingsFolder@@UEAAPEAXI@Z @ 0x180231CE0
 * Callers:
 *     ??_ECPCSettingsFolder@@WFA@EAAPEAXI@Z @ 0x180114BB0 (--_ECPCSettingsFolder@@WFA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18009253C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ @ 0x180296A74 (--1-$CItemIDFactory@UPCSETTINGIDL@@$0IELBKKHM@@@MEAA@XZ.c)
 */

CPCSettingsFolder *__fastcall CPCSettingsFolder::`vector deleting destructor'(CPCSettingsFolder *this, char a2)
{
  void *v4; // rcx

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 15);
  v4 = (void *)*((_QWORD *)this + 14);
  *((_QWORD *)this + 14) = 0LL;
  CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
  CItemIDFactory<PCSETTINGIDL,2226236028>::~CItemIDFactory<PCSETTINGIDL,2226236028>((char *)this + 80);
  *((_DWORD *)this + 19) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)this + 8);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
