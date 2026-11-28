/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1803D313C
 * Callers:
 *     _lambda_277f48487675d5d345447a7c936ee40e_::operator() @ 0x1803CCCCC (_lambda_277f48487675d5d345447a7c936ee40e_--operator().c)
 *     _lambda_36c4525ee9ad14292cd71b74a50a4923_::operator() @ 0x1803CCD90 (_lambda_36c4525ee9ad14292cd71b74a50a4923_--operator().c)
 *     _lambda_836f6590a2fca119ff86b9a80cc7df32_::operator() @ 0x1803CD018 (_lambda_836f6590a2fca119ff86b9a80cc7df32_--operator().c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1803D2E50 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(wchar_t *packageFamilyName)
{
  unsigned int My_val; // eax
  unsigned int v3; // ett
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&s_deploymentVerificationLock, &lock);
  if ( (dword_180687424 & 1) == 0 )
  {
    dword_180687424 |= 1u;
    _InterlockedExchange((volatile __int32 *)&s_screenClipAppRegistrationVerified, 0);
  }
  _m_prefetchw(&s_screenClipAppRegistrationVerified);
  My_val = s_screenClipAppRegistrationVerified._My_val;
  do
  {
    v3 = My_val;
    My_val = _InterlockedCompareExchange(
               (volatile signed __int32 *)&s_screenClipAppRegistrationVerified,
               My_val,
               My_val);
  }
  while ( v3 != My_val );
  if ( My_val )
    goto LABEL_9;
  v4 = anonymous_namespace_::EnsurePackageRegistered(packageFamilyName);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange((volatile __int32 *)&s_screenClipAppRegistrationVerified, 1);
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0xA5u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v4);
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v5;
}
