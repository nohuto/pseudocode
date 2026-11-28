/*
 * XREFs of ?GetTileManager@RealTileDataLayerFactory@SharedStartModel@@UEAAJPEAPEAUITileManager@@@Z @ 0x1805BC240
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800C9298 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18021F4A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 */

__int64 __fastcall SharedStartModel::RealTileDataLayerFactory::GetTileManager(
        SharedStartModel::RealTileDataLayerFactory *this,
        struct ITileManager **a2)
{
  __int64 *v2; // rbx
  HRESULT v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  LPVOID ppv; // [rsp+50h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 24);
  if ( !*((_QWORD *)this + 3) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(
           &GUID_4b6c85f1_a6d9_433a_9789_89ea153626ed,
           0LL,
           4u,
           &GUID_bd3e41ca_2e87_47a8_8ec0_6f0fe76752ac,
           &ppv);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\shellcore\\sharedmodel\\lib\\tiledatalayerfactories.cpp",
        (const char *)(unsigned int)v5);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
      return v6;
    }
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((__int64)this + 40, (__int64)&SRWLock);
    if ( !*v2 )
      Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v2, (__int64 *)&ppv);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v2);
  *a2 = (struct ITileManager *)*v2;
  return 0LL;
}
