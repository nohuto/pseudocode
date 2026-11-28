/*
 * XREFs of ??_GCPinToStartService@@UEAAPEAXI@Z @ 0x1803EBF6C
 * Callers:
 *     ??_ECPinToStartService@@WBA@EAAPEAXI@Z @ 0x1801E42E0 (--_ECPinToStartService@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CPinToStartService *__fastcall CPinToStartService::`scalar deleting destructor'(CPinToStartService *this, char a2)
{
  *((_DWORD *)this + 19) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CPinToStartService *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
