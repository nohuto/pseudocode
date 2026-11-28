/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@QEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEBQEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18040BF84
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1804168FC (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0ModalExperienceDialog@@QEAA@XZ @ 0x18040D3E0 (--0ModalExperienceDialog@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ @ 0x18041063C (-InternalAddRef@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106A8 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x180411CC0 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager * const,std::shared_ptr<ViewInfoAuto> &>(
        ModalExperienceDialog **a1,
        __int64 *a2,
        __int64 a3)
{
  void *v6; // rax
  int v7; // ebx
  ModalExperienceDialog *v8; // rax
  __int64 v9; // rdx
  ModalExperienceDialog *v10; // rdi
  ModalExperienceDialog *v12; // [rsp+40h] [rbp+8h] BYREF
  void *v13; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v12 = 0LL;
  v6 = operator new(0xC0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( v6 )
  {
    v8 = ModalExperienceDialog::ModalExperienceDialog((ModalExperienceDialog *)v6);
    v9 = *a2;
    v13 = 0LL;
    v10 = v8;
    v12 = v8;
    v7 = ModalExperienceDialog::RuntimeClassInitialize(v8, v9, a3);
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalAddRef(&v12);
      v7 = 0;
      *a1 = v10;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v13);
  Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&v12);
  return (unsigned int)v7;
}
