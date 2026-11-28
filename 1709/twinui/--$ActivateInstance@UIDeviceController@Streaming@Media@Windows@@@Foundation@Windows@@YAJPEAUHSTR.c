/*
 * XREFs of ??$ActivateInstance@UIDeviceController@Streaming@Media@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIDeviceController@Streaming@Media@1@@Z @ 0x1803C5838
 * Callers:
 *     ?IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z @ 0x1803C7CA0 (-IsWakeableDevice@@YA_NPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Media::Streaming::IDeviceController>(
        HSTRING__ *activatableClassId,
        Windows::Media::Streaming::IDeviceController **instance)
{
  int v3; // ebx
  __int64 v4; // rcx
  IInspectable *pInspectable; // [rsp+38h] [rbp+10h] BYREF

  *instance = 0LL;
  v3 = RoActivateInstance(activatableClassId, &pInspectable);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_4feeb26d_50a7_402b_896a_be95064d6bff.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_4feeb26d_50a7_402b_896a_be95064d6bff.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_4feeb26d_50a7_402b_896a_be95064d6bff.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = pInspectable->QueryInterface(pInspectable, &GUID_4feeb26d_50a7_402b_896a_be95064d6bff, (void **)instance);
      pInspectable->Release(pInspectable);
    }
    else
    {
      *instance = (Windows::Media::Streaming::IDeviceController *)pInspectable;
    }
  }
  return (unsigned int)v3;
}
