/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x1803511A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rcx
  LPCRITICAL_SECTION v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  if ( this == (EnterpriseChromeServiceProvider *)64 )
    v4 = 0LL;
  else
    v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v6 = v4;
  v7 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  if ( *((struct IEnterpriseChromeManager **)this + 9) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEnterpriseChromeManager *))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = *((_QWORD *)this + 9);
    *((_QWORD *)this + 9) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  CThreadUseDetector::~CThreadUseDetector(&v6);
  return 0LL;
}
