/*
 * XREFs of ??$MakeAndInitialize@VModalExperienceDialog@@V1@PEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVModalExperienceDialog@@$$QEAPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@AEAW4ModalExperienceDialogConfigFlags@@@Z @ 0x1802D3494
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x1802E0374 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ModalExperienceDialog@@QEAA@XZ @ 0x1802D4D2C (--0ModalExperienceDialog@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z @ 0x1802D6DE4 (-Attach@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@QEAAXPEAVModalExperienceDialog@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ @ 0x1802D8E28 (-InternalRelease@-$ComPtr@VModalExperienceDialog@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x1802DA66C (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ModalExperienceDialog,ModalExperienceDialog,ModalWindowExperienceManager *,std::shared_ptr<ViewInfoAuto> &,enum ModalExperienceDialogConfigFlags &>(
        ModalExperienceDialog **result,
        ModalWindowExperienceManager **<args_0>,
        std::shared_ptr<ViewInfoAuto> *<args_1>,
        ModalExperienceDialogConfigFlags *<args_2>)
{
  ModalExperienceDialog *v8; // rax
  int v9; // edi
  ModalExperienceDialog *v10; // rax
  ModalExperienceDialogConfigFlags v11; // r9d
  ModalExperienceDialog *ptr; // rbx
  signed __int64 v13; // rax
  signed __int64 v14; // rtt
  Microsoft::WRL::ComPtr<ModalExperienceDialog> object; // [rsp+40h] [rbp+8h] BYREF

  *result = 0LL;
  v8 = (ModalExperienceDialog *)operator new(0x118uLL, &std::nothrow);
  if ( v8 )
  {
    ModalExperienceDialog::ModalExperienceDialog(v8);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::Attach(&object, v10);
    v11 = *<args_2>;
    ptr = object.ptr_;
    v9 = ModalExperienceDialog::RuntimeClassInitialize(object.ptr_, *<args_0>, <args_1>, v11);
    if ( v9 >= 0 )
    {
      if ( ptr )
      {
        v13 = *(_QWORD *)&ptr->gap78[8];
        while ( v13 >= 0 )
        {
          v14 = v13;
          v13 = _InterlockedCompareExchange64((volatile signed __int64 *)&ptr->gap78[8], v13 + 1, v13);
          if ( v14 == v13 )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * v13 + 16));
LABEL_10:
        ptr = object.ptr_;
      }
      *result = ptr;
      v9 = 0;
    }
    Microsoft::WRL::ComPtr<ModalExperienceDialog>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
