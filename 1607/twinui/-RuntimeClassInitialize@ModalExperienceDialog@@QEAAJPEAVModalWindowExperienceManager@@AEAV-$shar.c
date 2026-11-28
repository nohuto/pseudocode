/*
 * XREFs of ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180411CC0
 * Callers:
 *     ??$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEBQEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18040BF84 (--$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV-$shared_p.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1801976A0 (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801976E8 (-InternalRelease@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180276C44 (--4-$shared_ptr@UViewInfo@NotesManager@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall ModalExperienceDialog::RuntimeClassInitialize(__int64 a1, volatile int *a2, __int64 *a3)
{
  __int64 v5; // r11
  volatile int *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *(volatile int **)(a1 + 104) != a2 )
  {
    v7 = a2;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)&v7);
    v7 = *(volatile int **)(a1 + 104);
    *(_QWORD *)(a1 + 104) = v5;
    Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalRelease(&v7);
  }
  std::shared_ptr<NotesManager::ViewInfo>::operator=((__int64 *)(a1 + 112), a3);
  return 0LL;
}
