/*
 * XREFs of ??$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIGeolocator@Geolocation@Devices@1@@Z @ 0x180092DFC
 * Callers:
 *     ?_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z @ 0x1800A2C68 (-_GetLocation@ActivityTracker@@AEAAJPEAPEAUIGeocoordinate@Geolocation@Devices@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Devices::Geolocation::IGeolocator>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = RoActivateInstance(a1, &v6);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v6)(
             v6,
             &GUID_a9c3bf62_4524_4989_8aa9_de019d2e551f,
             a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      *a2 = v6;
    }
  }
  return (unsigned int)v3;
}
