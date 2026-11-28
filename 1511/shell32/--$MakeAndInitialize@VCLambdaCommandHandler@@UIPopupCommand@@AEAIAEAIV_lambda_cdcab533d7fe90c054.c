/*
 * XREFs of ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB2F0
 * Callers:
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x1802ECC58 (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802EB4B0 (--$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@Q.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x1802EB6DC (--0CLambdaCommandHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int &,unsigned int &,_lambda_cdcab533d7fe90c054382b464fa5531f_>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  CBaseCommandHandler *v3; // rbx
  CLambdaCommandHandler *v7; // rax
  int v8; // esi
  CLambdaCommandHandler *v9; // rax
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  CBaseCommandHandler *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v7 = (CLambdaCommandHandler *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v7;
  if ( v7 )
  {
    v9 = CLambdaCommandHandler::CLambdaCommandHandler(v7);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(&v12, (__int64)v9);
    *(_QWORD *)SecuritySet = 0LL;
    v3 = v12;
    v8 = CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_cdcab533d7fe90c054382b464fa5531f_>(
           v12,
           *a2,
           *a3);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CBaseCommandHandler *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_4452ce09_0488_4ca7_a896_c4f140907549,
             a1);
  }
  else
  {
    v8 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)SecuritySet);
  if ( v3 )
    (*(void (__fastcall **)(CBaseCommandHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
