/*
 * XREFs of ?GetVisualElementEnumerator@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUIVisualElementEnumerator@@@Z @ 0x1805BC330
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E0F88 (--4-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E0FEC (-InternalAddRef@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

__int64 __fastcall SharedStartModel::RealTileDataLayerFactory::GetVisualElementEnumerator(
        SharedStartModel::RealTileDataLayerFactory *this,
        struct IVisualElementEnumerator **a2)
{
  __int64 *v2; // rbx
  HRESULT v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
           0LL,
           4u,
           &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
           &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x11,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      return v6;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 40, (__int64)&SRWLock);
    if ( !*v2 )
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::operator=(v2, (__int64 *)&ppv);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalAddRef(v2);
  *a2 = (struct IVisualElementEnumerator *)*v2;
  return 0LL;
}
