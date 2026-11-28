/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x18056A440
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$com_ptr_t@U?$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUHSTRING__@@@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18027664C (--1-$com_ptr_t@U-$ITypedEventHandler@PEAVCloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@P.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18056A020 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const unsigned __int16 *a2)
{
  int NewDeviceMonitor; // ebx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  NewDeviceMonitor = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**((_QWORD **)this + 1)
                                                                                            + 40LL))(
                       *((_QWORD *)this + 1),
                       a2,
                       &v7);
  if ( NewDeviceMonitor >= 0 )
  {
    NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 48LL))(v7, &v6);
    if ( NewDeviceMonitor >= 0 && v6 == 1 )
      NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor(this, a2);
  }
  wil::com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>::~com_ptr_t<Windows::Foundation::ITypedEventHandler<Windows::Internal::Storage::Cloud::CloudStoreDataWatcher *,HSTRING__ *>,wil::err_exception_policy>(&v7);
  return (unsigned int)NewDeviceMonitor;
}
