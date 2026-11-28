/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x1803BBC6C
 * Callers:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x18037B8E0 (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18026C438 (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BBBB0 (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BBDA4 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803BC558 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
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
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
      TypeFromPath = CoCreateInstanceAsAdmin(
                       a2,
                       &CLSID_ElevatableDiscImageMount,
                       &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                       &v6);
      if ( TypeFromPath >= 0 )
        TypeFromPath = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v6 + 40LL))(v6, a1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (unsigned int)v6);
    }
  }
  return (unsigned int)TypeFromPath;
}
