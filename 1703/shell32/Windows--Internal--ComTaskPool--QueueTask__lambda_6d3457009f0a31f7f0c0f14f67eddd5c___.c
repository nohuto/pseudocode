/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___ @ 0x1801FFCE8
 * Callers:
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z @ 0x1800B3788 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJT_ULARGE_INTEGER@@0@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180025848 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@VNil@D.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180025ECC (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180027408 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6d3457009f0a31f7f0c0f14f67eddd5c___(
        __int64 a1,
        _DWORD *a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rdi
  struct Windows::Internal::IComPoolTask *v4; // rax
  struct Windows::Internal::IComPoolTask *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::IComPoolTask *v9; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0x18,
                                                   (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v4);
    v3 = v5;
    *(_QWORD *)v5 = &off_180506EB0;
    *((_DWORD *)v5 + 4) = *a2;
  }
  v9 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v7;
}
