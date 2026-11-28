/*
 * XREFs of ?InternalAddRef@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ @ 0x18041063C
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEBQEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18040BF84 (--$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 *     ?AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@W4AppendOptions@1@@Z @ 0x18040EDE8 (-AppendToChain@ModalExperienceDialog@@QEAAJPEAUIUnknown@@W4AppendOptions@1@@Z.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x18027C700 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalAddRef(__int64 *a1)
{
  __int64 v1; // rdx
  signed __int64 v2; // rax
  signed __int64 v3; // rtt

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(_QWORD *)(v1 + 96);
    while ( v2 >= 0 )
    {
      if ( (_DWORD)v2 != 0x7FFFFFFF )
      {
        v3 = v2;
        v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 96), v2 + 1, v2);
        if ( v3 != v2 )
          continue;
      }
      return;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference(
      (Microsoft::WRL::Details *)(2 * v2 + 16),
      (volatile int *)v1);
  }
}
