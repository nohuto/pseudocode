/*
 * XREFs of ?s_AuthorizeShortcutInAppResolver@CPinToStartScreen@@CAJPEBG0@Z @ 0x180599178
 * Callers:
 *     ?s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z @ 0x180599274 (-s_CreateAndPinItemImpl@CPinToStartScreen@@CAJPEBGAEAVCMarshaledInterface@@1_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPinToStartScreen::s_AuthorizeShortcutInAppResolver(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2)
{
  HRESULT Instance; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-30h] BYREF

  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               4u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v7 = 0LL;
    v5 = *(_QWORD *)SecuritySet;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
    Instance = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
                 v5,
                 &IID_IPinToStartService,
                 &GUID_9b79841a_3f0e_4d72_bd22_97aab8476be1,
                 &v7);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, const unsigned __int16 *))(*(_QWORD *)v7 + 24LL))(
                   v7,
                   a1,
                   a2);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
