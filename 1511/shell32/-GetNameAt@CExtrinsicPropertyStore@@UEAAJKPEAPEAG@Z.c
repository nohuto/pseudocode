/*
 * XREFs of ?GetNameAt@CExtrinsicPropertyStore@@UEAAJKPEAPEAG@Z @ 0x1803E5120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800E7FFC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$As@UINamedPropertyStore@@@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021F978 (--$As@UINamedPropertyStore@@@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComP.c)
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
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v9);
  }
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  return v6;
}
