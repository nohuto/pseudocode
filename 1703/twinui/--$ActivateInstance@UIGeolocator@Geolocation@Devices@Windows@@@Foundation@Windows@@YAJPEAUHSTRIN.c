/*
 * XREFs of ??$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIGeolocator@Geolocation@Devices@1@@Z @ 0x180208054
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x180215B70 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Devices::Geolocation::IGeolocator>(
        HSTRING__ *activatableClassId,
        Windows::Devices::Geolocation::IGeolocator **instance)
{
  int v3; // ebx
  __int64 v4; // rcx
  IInspectable *pInspectable; // [rsp+38h] [rbp+10h] BYREF

  *instance = 0LL;
  v3 = RoActivateInstance(activatableClassId, &pInspectable);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = pInspectable->QueryInterface(pInspectable, &GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f, (void **)instance);
      pInspectable->Release(pInspectable);
    }
    else
    {
      *instance = (Windows::Devices::Geolocation::IGeolocator *)pInspectable;
    }
  }
  return (unsigned int)v3;
}
