/*
 * XREFs of ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801AA03C
 * Callers:
 *     ?_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@W4AccountPictureType@23@@Z @ 0x1801AA5A8 (-_SetFileAsUserTile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Stora.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180025ED0 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CAccountImageSingleton::_GetStreamForStorageFile(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        struct Windows::Storage::IStorageFile *a2,
        struct IStream **a3)
{
  HRESULT ValidatedStorageItem; // edi
  __int64 v6; // rbx
  __int64 v7; // rbx
  struct IStream *v8; // rax
  LPBC ppbc; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-38h] BYREF
  __int64 v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v15[2]; // [rsp+60h] [rbp-20h] BYREF

  v14[1] = -2LL;
  *a3 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v13);
  if ( ValidatedStorageItem >= 0 )
  {
    v14[0] = 0LL;
    ValidatedStorageItem = GetShellItemFromStorageItem(v13, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v14);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
      goto LABEL_17;
    }
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    ValidatedStorageItem = (**(__int64 (__fastcall ***)(struct Windows::Storage::IStorageFile *, GUID *, __int64 *))a2)(
                             a2,
                             &GUID_2a3c71ec_1ede_449c_898d_ec71de350ed7,
                             &v12);
    if ( ValidatedStorageItem < 0 )
    {
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      goto LABEL_16;
    }
    ppbc = 0LL;
    v11 = 0LL;
    v6 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 56LL))(v6, &v11) >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
      ppbc = 0LL;
      ValidatedStorageItem = CreateBindCtx(0, &ppbc);
      if ( ValidatedStorageItem >= 0 )
      {
        v15[0] = 16LL;
        v15[1] = 0LL;
        ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, __int64 *))ppbc->SetBindOptions)(ppbc, v15);
        if ( ValidatedStorageItem < 0 )
          SafeRelease<IQueryContinue>((__int64 *)&ppbc);
      }
      if ( ValidatedStorageItem < 0 )
        goto LABEL_14;
      ValidatedStorageItem = ((__int64 (__fastcall *)(LPBC, const wchar_t *, __int64))ppbc->RegisterObjectParam)(
                               ppbc,
                               L"StreamedFileDataRequestSync",
                               v11);
    }
    if ( ValidatedStorageItem >= 0 )
    {
      v15[0] = 0LL;
      v7 = v14[0];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               ppbc,
                               &BHID_Stream,
                               &GUID_0000000c_0000_0000_c000_000000000046,
                               v15);
      if ( ValidatedStorageItem >= 0 )
      {
        v8 = (struct IStream *)v15[0];
        v15[0] = 0LL;
        *a3 = v8;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppbc);
    goto LABEL_15;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)ValidatedStorageItem;
}
