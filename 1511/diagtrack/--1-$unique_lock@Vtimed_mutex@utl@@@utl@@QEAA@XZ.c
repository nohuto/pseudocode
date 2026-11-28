/*
 * XREFs of ??1?$unique_lock@Vtimed_mutex@utl@@@utl@@QEAA@XZ @ 0x1800B9EB0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180002480 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _SvcCtrlHandler_::_1_::dtor$0 @ 0x18008CF1D (_SvcCtrlHandler_--_1_--dtor$0.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::unique_lock<utl::timed_mutex>::~unique_lock<utl::timed_mutex>(__int64 a1)
{
  void *v1; // rdi
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void **)a1;
    _m_prefetchw(*(const void **)a1);
    v2 = *(_DWORD *)v1;
    do
    {
      v3 = v2;
      v2 = _InterlockedCompareExchange((volatile signed __int32 *)v1, v2 & 0x7FFFFFFF, v2);
    }
    while ( v3 != v2 );
    if ( (v2 & 0x7FFFFFFF) != 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)v1 + 1);
      ReleaseSRWLockExclusive((PSRWLOCK)v1 + 1);
      WakeConditionVariable((PCONDITION_VARIABLE)v1 + 2);
    }
  }
}
