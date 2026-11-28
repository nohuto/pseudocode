/*
 * XREFs of ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180328874
 * Callers:
 *     ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z @ 0x1802E5DE4 (-TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801AA66C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803287BC (-EjectDiscImage@@YAJPEBGW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1803289A4 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180328FE8 (-GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 */

__int64 __fastcall EjectDiscImageWithElevation(const unsigned __int16 *a1, HWND a2)
{
  wchar_t *ExtensionW; // rax
  HRESULT TypeFromExtension; // ebx
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(v7) = 0;
  ExtensionW = PathFindExtensionW(a1);
  TypeFromExtension = GetTypeFromExtension(ExtensionW, (enum DISC_IMAGE_TYPE_FLAGS *)&v7);
  if ( TypeFromExtension >= 0 )
  {
    if ( (unsigned __int8)ElevationRequiredForTypes((unsigned int)v7) )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
      TypeFromExtension = CoCreateInstanceAsAdmin(
                            a2,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            &v7);
      if ( TypeFromExtension >= 0 )
        TypeFromExtension = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *))(*(_QWORD *)v7 + 40LL))(v7, a1);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
    }
    else
    {
      return (unsigned int)EjectDiscImage((__int64)a1, (unsigned int)v7);
    }
  }
  return (unsigned int)TypeFromExtension;
}
