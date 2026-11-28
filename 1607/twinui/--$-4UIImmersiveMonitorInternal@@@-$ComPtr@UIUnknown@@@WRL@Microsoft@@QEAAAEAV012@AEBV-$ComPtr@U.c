/*
 * XREFs of ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x180270C94
 * Callers:
 *     ?QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z @ 0x18041D340 (-QueryServiceByIdentity@CImmersiveMonitorManager@@EEAAJKAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CDCompAbstractThumbnail **__fastcall Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(
        CDCompAbstractThumbnail **a1,
        CDCompAbstractThumbnail **a2)
{
  CDCompAbstractThumbnail *v2; // rbx
  CDCompAbstractThumbnail *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a2;
  v2 = v5;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v5);
  v5 = *a1;
  *a1 = v2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v5);
  return a1;
}
