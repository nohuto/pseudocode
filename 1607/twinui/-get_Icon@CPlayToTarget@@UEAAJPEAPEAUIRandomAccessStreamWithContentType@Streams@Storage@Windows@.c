/*
 * XREFs of ?get_Icon@CPlayToTarget@@UEAAJPEAPEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1804E9E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1800882B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x18046ED90 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceInformation@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E4358 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceInformation@Enumeration@Device.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVDeviceThumbnail@Enumeration@Devices@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1804E44DC (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVDeviceThumbnail@Enumeration@Devices@.c)
 */

__int64 __fastcall CPlayToTarget::get_Icon(
        CPlayToTarget *this,
        struct Windows::Storage::Streams::IRandomAccessStreamWithContentType **a2)
{
  IAgileReference **v4; // rsi
  HSTRING v5; // rbx
  int ActivationFactory; // edi
  __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // r8
  IAgileReference *v15; // rcx
  IUnknown *v16; // rbx
  IAgileReference *v17; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *pUnk; // [rsp+28h] [rbp-58h] BYREF
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 v24; // [rsp+48h] [rbp-38h] BYREF
  RTL_SRWLOCK *v25; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 40, (__int64)&v25);
  v4 = (IAgileReference **)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
    goto LABEL_25;
  v24 = 0LL;
  v5 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.Devices.Enumeration.DeviceInformation");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_c17f100e_3a46_4a78_8013_769dc9b97390, &v24);
  if ( ActivationFactory >= 0 )
  {
    v23 = 0LL;
    v7 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          *((_QWORD *)this + 7),
                          &v23);
    if ( ActivationFactory >= 0 )
    {
      v22 = 0LL;
      v8 = v23;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceInformation *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceInformation *>>(
                            v8,
                            v9,
                            v10);
      if ( ActivationFactory >= 0 )
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 64LL))(v8, &v22);
      if ( ActivationFactory >= 0 )
      {
        v11 = v22;
        if ( v22 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 104LL))(v11, &v21);
          if ( ActivationFactory >= 0 )
          {
            pUnk = 0LL;
            v12 = v21;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
            ActivationFactory = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Devices::Enumeration::DeviceThumbnail *>,Windows::Foundation::IAsyncOperation<Windows::Devices::Enumeration::DeviceThumbnail *>>(
                                  v12,
                                  v13,
                                  v14);
            if ( ActivationFactory >= 0 )
              ActivationFactory = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v12 + 64LL))(v12, &pUnk);
            if ( ActivationFactory >= 0 )
            {
              v15 = *v4;
              v16 = pUnk;
              if ( *v4 )
              {
                *v4 = 0LL;
                ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
              }
              ActivationFactory = 0;
              if ( v16 )
              {
                ppAgileReference = 0LL;
                ActivationFactory = RoGetAgileReference(
                                      AGILEREFERENCE_DEFAULT,
                                      &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                                      v16,
                                      &ppAgileReference);
                if ( ActivationFactory < 0 )
                {
                  v17 = ppAgileReference;
                }
                else
                {
                  v17 = *v4;
                  *v4 = ppAgileReference;
                }
                if ( v17 )
                {
                  ppAgileReference = 0LL;
                  ((void (__fastcall *)(IAgileReference *))v17->Release)(v17);
                }
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( ActivationFactory >= 0 )
LABEL_25:
    ActivationFactory = AgileGitPtr::CopyLocal(
                          (CPlayToTarget *)((char *)this + 80),
                          &GUID_cc254827_4b3d_438f_9232_10c76bc7e038,
                          (void **)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
  return (unsigned int)ActivationFactory;
}
