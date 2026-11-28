/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@_N@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAV?$CRefCountedObject@VCCallerInformation@@@@$$QEA_N@Z @ 0x180414258
 * Callers:
 *     _lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_::operator() @ 0x180414DC0 (_lambda_7bfc0f1f4cf5b39e92042e57f7a12bb8_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x180370C28 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CRefCountedObject<CCallerInformation> &,bool>(
        Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *result,
        CPickerParameters *<args_0>,
        CRefCountedObject<CCallerInformation> *<args_1>,
        bool *<args_2>)
{
  CFilePickerInvoker *v8; // rax
  CSimpleTempAppVisual *v9; // rax

  result->ptr_ = 0LL;
  v8 = (CFilePickerInvoker *)operator new(0x48uLL, &std::nothrow);
  if ( v8 )
  {
    CFilePickerInvoker::CFilePickerInvoker(
      v8,
      <args_0>,
      (CCallerInformation *)((unsigned __int64)&<args_1>->CCallerInformation & -(__int64)(<args_1> != 0LL)),
      *<args_2>);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(result, v9);
  }
  return result;
}
