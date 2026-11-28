/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCAutoDestItemsList@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1800DC350
 * Callers:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800A2254 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ??1CProperTreeHost@@EEAA@XZ @ 0x1800A2CD4 (--1CProperTreeHost@@EEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSmartObj<CAutoDestItemsList *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        __int64 **a1)
{
  __int64 *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v1 + 2);
    CZeroInitNew::operator delete(v1);
  }
}
