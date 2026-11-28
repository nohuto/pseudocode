/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___ @ 0x1801106BC
 * Callers:
 *     _lambda_9f4fc6f694a9a491c04d6cea10170e21_::operator() @ 0x180110750 (_lambda_9f4fc6f694a9a491c04d6cea10170e21_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180090048 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3a9b9b1e219a2fb447b1e39dbed83cb2___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rdi
  struct Windows::Internal::IComPoolTask *v7; // rax
  struct Windows::Internal::IComPoolTask *v8; // rbx
  unsigned int v9; // ebx
  struct Windows::Internal::IComPoolTask *v11; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = (struct Windows::Internal::IComPoolTask *)operator new(
                                                   (DirectUI *)0x20,
                                                   (const struct std::nothrow_t *)&TLV::nothrow);
  v8 = v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v7);
    v4 = v8;
    *(_QWORD *)v8 = &off_1804FCE30;
    *((_OWORD *)v8 + 1) = *a4;
  }
  v11 = v4;
  v9 = Windows::Internal::ComTaskPool::RunTask(0, 0x20u, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v11);
  return v9;
}
