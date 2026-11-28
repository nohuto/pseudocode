/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18051CB2C
 * Callers:
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x18052CAC0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall LoadImageWithWIC(void *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  LPVOID v7; // rbx
  HRESULT v8; // ebx
  __int64 v9; // rdi
  LPVOID SecuritySet; // [rsp+50h] [rbp+20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, GUID *, _QWORD *); // [rsp+68h] [rbp+38h] BYREF

  *a4 = 0LL;
  SecuritySet = a1;
  if ( !a1 || ((*(void (__fastcall **)(void *))(*(_QWORD *)a1 + 8LL))(a1), (v7 = SecuritySet) == 0LL) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
    v8 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &SecuritySet);
    if ( v8 < 0 )
      goto LABEL_10;
    v7 = SecuritySet;
  }
  a5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&a5);
  v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, GUID *, __int64, _DWORD, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         a2,
         &GUID_VendorMicrosoftBuiltIn,
         0x80000000LL,
         0,
         &a5);
  if ( v8 >= 0 )
  {
    v12 = 0LL;
    v9 = a5;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 104LL))(v9, 0LL, &v12);
    if ( v8 >= 0 )
      v8 = (**v12)(v12, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a4);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&a5);
LABEL_10:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return (unsigned int)v8;
}
