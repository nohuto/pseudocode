/*
 * XREFs of ?GetStorageItemTypeAt@@YAJPEAU?$IVectorView@PEAUIStorageItem@Storage@Windows@@@Collections@Foundation@Windows@@IPEAPEAG@Z @ 0x1804E30C4
 * Callers:
 *     ?_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z @ 0x1804E3844 (-_BuildFormatListFromDataPackage@CDevicesCharmSQMWriter@@AEAAJPEAUIDataTransferBroker@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x180156BE8 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetStorageItemTypeAt(__int64 a1, unsigned int a2, unsigned __int16 **a3)
{
  int Lpcwstr; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v12; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+90h] [rbp+30h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+A0h] [rbp+40h] BYREF
  HSTRING v16; // [rsp+A8h] [rbp+48h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Lpcwstr = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 48LL))(a1, a2, &v15);
  if ( Lpcwstr >= 0 )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Lpcwstr = (**v15)(v15, &GUID_fa3f6186_4214_428c_a64c_14c9ac7315ea, &v14);
    if ( Lpcwstr >= 0 )
    {
      v16 = 0LL;
      Lpcwstr = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 48LL))(v14, &v16);
      if ( Lpcwstr >= 0 )
      {
        v13 = v16;
        *a3 = 0LL;
        Lpcwstr = Windows::Internal::String::GetLpcwstr(&v13, (PCWSTR *)&v12);
        if ( Lpcwstr >= 0 )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v12[v9] );
          Lpcwstr = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v12, v9, v11, a3);
        }
      }
      Windows::Internal::String::~String(&v16);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)Lpcwstr;
}
