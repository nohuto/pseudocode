/*
 * XREFs of ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x18045A6B0
 * Callers:
 *     ??_ECSyncIAMEventHandler@@WBA@EAAPEAXI@Z @ 0x1801E7040 (--_ECSyncIAMEventHandler@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CGITRegistrationList@@QEAA@XZ @ 0x180035CF4 (--1CGITRegistrationList@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CSyncIAMEventHandler *__fastcall CSyncIAMEventHandler::`vector deleting destructor'(
        CSyncIAMEventHandler *this,
        char a2)
{
  CGITRegistrationList::~CGITRegistrationList((CSyncIAMEventHandler *)((char *)this + 104));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 12);
  *((_DWORD *)this + 21) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSyncIAMEventHandler *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
