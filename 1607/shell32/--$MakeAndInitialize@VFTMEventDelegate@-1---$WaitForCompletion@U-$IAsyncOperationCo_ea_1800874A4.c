/*
 * XREFs of ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJ012@Z@@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1800874A4
 * Callers:
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180087340 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Wind.c)
 * Callees:
 *     _WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Geolocation::Geoposition_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Devices::Geolocation::Geoposition_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate @ 0x1800875B0 (_WaitForCompletion_Windows--Foundation--IAsyncOperationCompletedHandler_Windows--Devices--Geoloc.c)
 *     ?InternalRelease@?$ComPtr@VFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVGeoposition@Geolocation@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@WRL@Microsoft@@IEAAKXZ @ 0x180087638 (-InternalRelease@-$ComPtr@VFTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperat_ea_180087638.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___23___YAJPEAU__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___23___YAJ012_Z__Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___23___YAJPEAU__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(
        _QWORD *a1)
{
  void *v2; // rax
  _QWORD *v3; // rdi
  HANDLE Event; // rax
  signed int v5; // ebx
  signed int LastError; // eax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    v8 = WaitForCompletion_Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Devices::Geolocation::Geoposition_____ptr64__Windows::Foundation::IAsyncOperation_Windows::Devices::Geolocation::Geoposition_____ptr64____::_2_::FTMEventDelegate::FTMEventDelegate(v2);
    v3 = (_QWORD *)v8;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v3[6] = Event;
    if ( Event )
    {
      v5 = 0;
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError;
      if ( LastError > 0 )
        v5 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v5 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v3 + 8LL))(v3);
      v5 = 0;
      *a1 = v3;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  _InternalRelease___ComPtr_VFTMEventDelegate__1____WaitForCompletion_U__IAsyncOperationCompletedHandler_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__U__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___23___YAJPEAU__IAsyncOperation_PEAVGeoposition_Geolocation_Devices_Windows___Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__WRL_Microsoft__IEAAKXZ(&v8);
  return (unsigned int)v5;
}
