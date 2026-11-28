/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_96f1580a475abedb5b0ccd0a97f888b6___ @ 0x18010FD90
 * Callers:
 *     _lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator() @ 0x18011012C (_lambda_b1de11e24e1ab9024992bc9d48a7a3d5_--operator().c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6___::CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6_____lambda_96f1580a475abedb5b0ccd0a97f888b6___ @ 0x18010FD18 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_96f1580a475abedb5b0ccd0a97f888b6___(
        __int64 a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  LPVOID v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6___::CTaskWrapper__lambda_96f1580a475abedb5b0ccd0a97f888b6_____lambda_96f1580a475abedb5b0ccd0a97f888b6___(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
