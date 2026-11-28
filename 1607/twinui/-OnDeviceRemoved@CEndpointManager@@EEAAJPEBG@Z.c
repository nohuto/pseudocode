/*
 * XREFs of ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x18056A4D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18027664C (--1-$com_ptr_t@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@P.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18056A118 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceRemoved(CEndpointManager *this, const unsigned __int16 *a2)
{
  int DeviceMonitor; // edi
  struct CEndpointMonitor *v5; // rbx
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  struct CEndpointMonitor *v9; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  DeviceMonitor = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**((_QWORD **)this + 1) + 40LL))(
                    *((_QWORD *)this + 1),
                    a2,
                    &v8);
  if ( DeviceMonitor >= 0 )
  {
    DeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 48LL))(v8, &v7);
    if ( DeviceMonitor >= 0 && v7 == 1 )
    {
      DeviceMonitor = CEndpointManager::FindDeviceMonitor(this, a2, &v9);
      if ( DeviceMonitor >= 0 )
      {
        v5 = v9;
        (*(void (__fastcall **)(_QWORD, struct CEndpointMonitor *))(**((_QWORD **)v9 + 3) + 32LL))(
          *((_QWORD *)v9 + 3),
          v9);
        *((_BYTE *)v5 + 8) = 1;
      }
    }
  }
  wil::com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>(&v8);
  return (unsigned int)DeviceMonitor;
}
