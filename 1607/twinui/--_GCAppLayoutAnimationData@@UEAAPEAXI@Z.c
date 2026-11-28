/*
 * XREFs of ??_GCAppLayoutAnimationData@@UEAAPEAXI@Z @ 0x180057990
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003C990 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutAnimationData@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180057D90 (-Release@-$RuntimeClass@U-$InterfaceList@UIAppLayoutOperationItem@@VNil@Details@WRL@Microsoft@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppLayoutAnimationData *__fastcall CAppLayoutAnimationData::`scalar deleting destructor'(
        CAppLayoutAnimationData *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 16);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
