/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801CBF44
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801CC634 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Stora.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     BindCtx_SetMode @ 0x18020CD18 (BindCtx_SetMode.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2,
        struct IStream **a3)
{
  int ValidatedStorageItem; // esi
  __int64 v6; // rdi
  __int64 v7; // rdi
  struct IStream *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF
  SystemSettings::DataModel::CAccountImageSingleton *v13; // [rsp+80h] [rbp+30h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF

  v13 = this;
  v12[1] = -2LL;
  *a3 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v11);
  if ( ValidatedStorageItem >= 0 )
  {
    v12[0] = 0LL;
    ValidatedStorageItem = GetShellItemFromStorageItem(v11, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v12);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      goto LABEL_14;
    }
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    ValidatedStorageItem = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))a2)(
                             a2,
                             &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                             &v10);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      goto LABEL_13;
    }
    v14 = 0LL;
    v15 = 0LL;
    v6 = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v15) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      ValidatedStorageItem = BindCtx_SetMode(0LL, 0LL, &v14);
      if ( ValidatedStorageItem < 0 )
      {
LABEL_11:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        goto LABEL_12;
      }
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v14 + 72LL))(
                               v14,
                               L"StreamedFileDataRequestSync",
                               v15);
    }
    if ( ValidatedStorageItem >= 0 )
    {
      v13 = 0LL;
      v7 = v12[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, __int64, const GUID *, GUID *, SystemSettings::DataModel::CAccountImageSingleton **))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               v14,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               &v13);
      if ( ValidatedStorageItem >= 0 )
      {
        v8 = (struct IStream *)v13;
        v13 = 0LL;
        *a3 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    }
    goto LABEL_11;
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)ValidatedStorageItem;
}
