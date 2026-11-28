/*
 * XREFs of ??_GCImmersiveShellComponentWithSite@@UEAAPEAXI@Z @ 0x1802794D8
 * Callers:
 *     ??_ECImmersiveShellComponentWithSite@@WBA@EAAPEAXI@Z @ 0x1801D9070 (--_ECImmersiveShellComponentWithSite@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

CDCompAbstractThumbnail **__fastcall CImmersiveShellComponentWithSite::`scalar deleting destructor'(
        CDCompAbstractThumbnail **this,
        char a2)
{
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveShellComponent *)(this + 2));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
