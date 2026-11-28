/*
 * XREFs of ??$Make@VCFilePickerInvoker@@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFilePickerInvoker@@@12@AEAVCPickerParameters@@AEAVCCallerInformation@@AEBH@Z @ 0x18048B2AC
 * Callers:
 *     _lambda_8cbbee05a4ec409f77f8a8cd248bbb07_::operator() @ 0x18048CDE4 (_lambda_8cbbee05a4ec409f77f8a8cd248bbb07_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x180272A7C (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z @ 0x18048C2C4 (--0CFilePickerInvoker@@QEAA@AEAVCPickerParameters@@AEAVCCallerInformation@@H@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFilePickerInvoker,CPickerParameters &,CCallerInformation &,int const &>(
        __int64 *a1,
        struct CPickerParameters *a2,
        struct CCallerInformation *a3,
        int *a4)
{
  CFilePickerInvoker *v8; // rax
  CFilePickerInvoker *v9; // rax

  *a1 = 0LL;
  v8 = (CFilePickerInvoker *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CFilePickerInvoker::CFilePickerInvoker(v8, a2, a3, *a4);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(a1, (__int64)v9);
  }
  return a1;
}
