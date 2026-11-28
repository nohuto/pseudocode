/*
 * XREFs of ?_ExpandFilePathAndApply@CDefaultAssociationsProfileHandler@@AEAAJPEBG@Z @ 0x180405104
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x18002FBF0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x180404780 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A7B20 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefaultAssociationsProfileHandler::_ExpandFilePathAndApply(
        CDefaultAssociationsProfileHandler *this,
        const unsigned __int16 *a2)
{
  int Instance; // ebx
  void *ppv[2]; // [rsp+20h] [rbp-238h] BYREF
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( ExpandEnvironmentStringsW(a2, Dst, 0x104u) - 1 <= 0x103 )
  {
    ppv[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
    Instance = CApplicationAssociationRegistration::CreateInstance(&GUID_1c5c9d10_1225_4c97_8c51_98e1b6f0d4e0, ppv);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(void *, WCHAR *))(*(_QWORD *)ppv[0] + 112LL))(ppv[0], Dst);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
  }
  else
  {
    return (unsigned int)-2147024774;
  }
  return (unsigned int)Instance;
}
