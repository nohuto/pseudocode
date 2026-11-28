/*
 * XREFs of ?GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z @ 0x18040A870
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18025B938 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025BA08 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
 */

__int64 __fastcall CExtrinsicPropertyStore::GetNameAt(
        CExtrinsicPropertyStore *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  unsigned int v6; // edi
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = -2147418113;
  Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 72, (__int64)&SRWLock);
  if ( *((_QWORD *)this + 17) )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IPropertyStore>::As<INamedPropertyStore>((_QWORD *)this + 17, &v9);
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v9 + 48LL))(v9, a2, a3);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v9);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
