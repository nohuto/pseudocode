/*
 * XREFs of ??$As@UIGeocoordinateWithPoint@Geolocation@Devices@Windows@@@?$ComPtr@UIGeocoordinate@Geolocation@Devices@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGeocoordinateWithPoint@Geolocation@Devices@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180019A1C
 * Callers:
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Devices::Geolocation::IGeocoordinate>::As<Windows::Devices::Geolocation::IGeocoordinateWithPoint>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_feea0525_d22c_4d46_b527_0b96066fc7db,
           a2);
}
