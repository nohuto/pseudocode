/*
 * XREFs of ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x180352110
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_70f1cbe16e854206e27f0f0de969e548_@@@details@wil@@QEAA@XZ @ 0x180351D84 (--1-$ScopeExitFn@V_lambda_70f1cbe16e854206e27f0f0de969e548_@@@details@wil@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x180352614 (-RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmer.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x1802BCEC8 (-Unregister@SmartCookie@@QEAAJXZ.c)
 *     ?DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ @ 0x1803521BC (-DestroyEventHooks@EnterpriseChromeManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager::Destroy(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx
  HANDLE LockSemaphore; // rcx
  ULONG_PTR SpinCount; // rcx
  LPCRITICAL_SECTION v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  v1 = this;
  if ( this )
    ++this;
  v5 = this;
  v6 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  SmartCookie::Unregister((SmartCookie *)&v1[2].LockCount);
  SmartCookie::Unregister((SmartCookie *)&v1[5]);
  EnterpriseChromeManager::DestroyEventHooks((EnterpriseChromeManager *)v1);
  LockSemaphore = v1[8].LockSemaphore;
  if ( LockSemaphore )
    (*(void (__fastcall **)(HANDLE))(*(_QWORD *)LockSemaphore + 136LL))(LockSemaphore);
  SpinCount = v1[8].SpinCount;
  if ( SpinCount )
    (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)SpinCount + 144LL))(SpinCount);
  g_enterpriseChromeManager = 0LL;
  CThreadUseDetector::~CThreadUseDetector(&v5);
  return 0LL;
}
