/*
 * XREFs of _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x1804BB15C
 * Callers:
 *     _lambda_1009475db0b57a20cb45e223bdcac7ef_::operator() @ 0x1804B4AA4 (_lambda_1009475db0b57a20cb45e223bdcac7ef_--operator().c)
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::operator() @ 0x1804B4B84 (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--operator().c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator() @ 0x1804B4C40 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _anonymous_namespace_::EnsurePackageRegistered @ 0x1804BAE28 (_anonymous_namespace_--EnsurePackageRegistered.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall anonymous_namespace_::EnsureScreenClipAppPackageRegistered(const WCHAR *a1)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v8; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&CriticalSection, (__int64)&v8);
  if ( (dword_180789878 & 1) == 0 )
  {
    dword_180789878 |= 1u;
    _InterlockedExchange(&dword_18078987C, 0);
  }
  _m_prefetchw(&dword_18078987C);
  v2 = dword_18078987C;
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange(&dword_18078987C, v2, v2);
  }
  while ( v3 != v2 );
  if ( v2 )
    goto LABEL_9;
  v4 = anonymous_namespace_::EnsurePackageRegistered(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    _InterlockedExchange(&dword_18078987C, 1);
LABEL_9:
    v5 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAA,
    (__int64)"shell\\twinui\\clicknote\\lib\\clicknote.cpp",
    (const char *)(unsigned int)v4);
LABEL_10:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v8);
  return v5;
}
