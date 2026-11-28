/*
 * XREFs of ?CreatePlaceholderFileHandleObject@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKKKW4MCFFLAGS@@W4CREATE_PLACEHOLDER_FILE_OPEN_OPTION@123@KPEAPEAUIFileHandle@@@Z @ 0x180458E7C
 * Callers:
 *     ?_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEAXK@Z @ 0x1803E5D48 (-_GetFileHandleObjectAndDuplicateHandle@CExtrinsicPropertyStore@@AEAAJPEAPEAUIFileHandle@@PEAPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z @ 0x180459964 (-_CompleteCreatePlaceholderFile@FilePlaceholderHelper@Internal@Windows@@YAJPEAXKK@Z.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderFileHandleObject(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        _QWORD *a8)
{
  int File; // esi
  unsigned int v11; // r9d
  HANDLE hDevice; // [rsp+40h] [rbp-38h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h] BYREF

  v14 = 0LL;
  *a8 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  File = SHManagedCreateFile(a1, a2, 7LL);
  if ( File >= 0 )
  {
    File = (*(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v14 + 24LL))(v14, &hDevice);
    if ( File >= 0 )
    {
      File = Windows::Internal::FilePlaceholderHelper::_CompleteCreatePlaceholderFile(hDevice, (void *)3, a7, v11);
      if ( File >= 0 )
        File = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v14)(
                 v14,
                 &GUID_5e0ebc87_bece_4f2a_8d36_3673758f6c55,
                 a8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 32LL))(v14);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
  return (unsigned int)File;
}
