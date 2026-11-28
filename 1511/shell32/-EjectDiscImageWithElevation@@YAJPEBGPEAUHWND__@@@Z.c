/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x1802FD69C
 * Callers:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x18037C09C (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18022B92C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FD5E0 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FD7DC (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1802FDFD4 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall EjectDiscImageWithElevation(const unsigned __int16 *a1, HWND a2)
{
  HRESULT TypeFromPath; // ebx
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v6) = 0;
  TypeFromPath = GetTypeFromPath(a1, (enum DISC_IMAGE_TYPE_FLAGS *)&v6);
  if ( TypeFromPath >= 0 )
  {
    if ( (unsigned __int8)ElevationRequiredForTypes((unsigned int)v6) )
    {
      v6 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
      TypeFromPath = CoCreateInstanceAsAdmin(
                       a2,
                       &CLSID_ElevatableDiscImageMount,
                       &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                       &v6);
      if ( TypeFromPath >= 0 )
        TypeFromPath = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v6 + 40LL))(v6, a1);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v6);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (unsigned int)v6);
    }
  }
  return (unsigned int)TypeFromPath;
}
