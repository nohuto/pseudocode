/*
 * XREFs of ?Destroy@CMultitaskingViewManager@@UEAAJXZ @ 0x1804250E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1801390E4 (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18014DDEC (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 */

__int64 __fastcall CMultitaskingViewManager::Destroy(_RTL_CRITICAL_SECTION *this)
{
  __int64 *v1; // rbx
  unsigned __int64 i; // rdi
  LPCRITICAL_SECTION v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]

  v1 = (__int64 *)this;
  if ( this )
    this = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  v4 = this;
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)this);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v1 + 10);
  for ( i = v1[26]; i; CMultitaskingViewManager::_DestroyMTVHost((CMultitaskingViewManager *)v1, i) )
    --i;
  CThreadUseDetector::~CThreadUseDetector(&v4);
  return 0LL;
}
