/*
 * XREFs of ??$AsAgile@UIDataObject@@@WRL@Microsoft@@YAJPEAUIDataObject@@PEAVAgileRef@01@@Z @ 0x18026B420
 * Callers:
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x18026BC04 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     SHLaunchPropSheet @ 0x18026C06C (SHLaunchPropSheet.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AsAgile<IDataObject>(IUnknown *pUnk, IAgileReference **ppAgileReference)
{
  unsigned int v2; // ebx
  bool v4; // zf
  IAgileReference *v6; // rcx

  v2 = 0;
  v4 = pUnk == 0LL;
  v6 = *ppAgileReference;
  if ( v4 )
  {
    *ppAgileReference = 0LL;
    if ( v6 )
      ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->Release)(v6);
  }
  else
  {
    if ( v6 )
    {
      *ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->lpVtbl->Release)(v6);
    }
    return (unsigned int)RoGetAgileReference(
                           AGILEREFERENCE_DEFAULT,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           pUnk,
                           ppAgileReference);
  }
  return v2;
}
