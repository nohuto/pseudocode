/*
 * XREFs of ??$Destroy@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@CTContainer_PolicyNewMem@@SAXPEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@Z @ 0x180343C74
 * Callers:
 *     ??1CSwitchThumbnailDeviceManager@@UEAA@XZ @ 0x180343CB4 (--1CSwitchThumbnailDeviceManager@@UEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTContainer_PolicyNewMem::Destroy<CSwitchThumbnailDeviceManager::AnimationPVLInfo>(_QWORD *a1)
{
  void *v2; // rcx
  void *v3; // rcx

  if ( a1 )
  {
    v2 = (void *)a1[2];
    a1[2] = 0LL;
    CoTaskMemFree(v2);
    v3 = (void *)a1[1];
    a1[1] = 0LL;
    CoTaskMemFree(v3);
    operator delete(a1);
  }
}
