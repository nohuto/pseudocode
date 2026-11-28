/*
 * XREFs of ?_UpdateDataPackageInfo@CShareCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804F624C
 * Callers:
 *     ?WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1804F6000 (-WritePrimaryStream@CShareCharmSQMWriter@@UEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180151DB4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$?0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z @ 0x180156DE8 (--$-0$0BD@@StringReference@Internal@Windows@@QEAA@AEAY0BD@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@?$ComPtr@UIDataPackage@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804E2BFC (--$As@UIDataPackageView@DataTransfer@ApplicationModel@Windows@@@-$ComPtr@UIDataPackage@DataTrans.c)
 *     ?GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEAPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@4@PEAI@Z @ 0x1804E2F2C (-GetNonDelayRenderedStorageItems@@YAJPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@PEA.c)
 */

__int64 __fastcall CShareCharmSQMWriter::_UpdateDataPackageInfo(
        CShareCharmSQMWriter *this,
        struct IDataTransferBroker *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  HSTRING *v6; // rax
  unsigned int v7; // ebx
  _BYTE v9[8]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+28h] [rbp-58h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-50h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-48h] BYREF
  int v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]

  *((_DWORD *)this + 31) = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 112LL))(
         a2,
         &v11);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v4 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::IDataPackage>::As<Windows::ApplicationModel::DataTransfer::IDataPackageView>(
           &v11,
           &v14);
    if ( v4 >= 0 )
    {
      v5 = v14;
      v9[0] = 0;
      v6 = Windows::Internal::StringReference::StringReference(&string, L"Shell IDList Array");
      if ( (*(int (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, *v6, v9) >= 0 && v9[0] )
      {
        SystemTimeAsFileTime = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
        if ( (int)GetNonDelayRenderedStorageItems(v11, (__int64 *)&SystemTimeAsFileTime, &v13) >= 0 )
          *((_DWORD *)this + 31) = v13;
        v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, __int64 *))(*(_QWORD *)a2 + 88LL))(a2, &v10);
        if ( v4 >= 0 )
        {
          v7 = 0;
          *((_WORD *)this + 64) = 0;
          do
          {
            if ( v7 >= (int)v10 - 1 )
              break;
            string = 0LL;
            v16 = 0LL;
            v17 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
            v16 = -1LL;
            v17 = -1LL;
            v4 = (*(__int64 (__fastcall **)(struct IDataTransferBroker *, _QWORD, HSTRING *))(*(_QWORD *)a2 + 96LL))(
                   a2,
                   v7,
                   &string);
            if ( v4 >= 0 )
            {
              v4 = StringCchCatW((unsigned __int16 *)this + 64, 128LL, (size_t *)string);
              if ( v4 >= 0 )
                v4 = StringCchCatW((unsigned __int16 *)this + 64, 128LL, (size_t *)L";");
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&string);
            ++v7;
          }
          while ( v4 >= 0 );
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&SystemTimeAsFileTime);
      }
      if ( v4 >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        *((_DWORD *)this + 96) = SystemTimeAsFileTime.dwLowDateTime;
        v10 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        v4 = (**v11)(v11, &GUID_9f44d871_ea02_43b3_8299_036c315b16d0, &v10);
        if ( v4 >= 0 )
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 56LL))(
            v10,
            1LL,
            *((unsigned int *)this + 96));
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
