/*
 * XREFs of ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x1803566E4
 * Callers:
 *     ?_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@PEAPEAVElement@DirectUI@@@Z @ 0x18035822C (-_s_CreateDialogRoot@CItemsUnavailableDialog@@CAJPEAXPEAUIPopupWindow@@PEAPEAVCModalDialogBase@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z @ 0x18025D1A0 (-Attach@-$ComPtr@VCFilePlaceholder@@@WRL@Microsoft@@QEAAXPEAVCFilePlaceholder@@@Z.c)
 *     ??1?$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18025D1DC (--1-$MakeAllocator@VCFilePlaceholder@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_49c7f639766ab656496bc5e729e619cf_@@@Z @ 0x180356894 (--$RuntimeClassInitialize@IV_lambda_49c7f639766ab656496bc5e729e619cf_@@@CLambdaCommandHandler@@Q.c)
 *     ??0CLambdaCommandHandler@@QEAA@XZ @ 0x180356AA0 (--0CLambdaCommandHandler@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLambdaCommandHandler,IPopupCommand,unsigned int &,unsigned int &,_lambda_49c7f639766ab656496bc5e729e619cf_>(
        _QWORD *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  CBaseCommandHandler *v3; // rbx
  void *v7; // rax
  int v8; // edi
  CLambdaCommandHandler *v9; // rax
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  CBaseCommandHandler *v12; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v3 = 0LL;
  v12 = 0LL;
  v7 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&TLV::nothrow);
  v11 = v7;
  if ( v7 )
  {
    v9 = CLambdaCommandHandler::CLambdaCommandHandler((CLambdaCommandHandler *)v7);
    Microsoft::WRL::ComPtr<CFilePlaceholder>::Attach((__int64 *)&v12, (__int64)v9);
    v11 = 0LL;
    v3 = v12;
    v8 = CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_49c7f639766ab656496bc5e729e619cf_>(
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
  Microsoft::WRL::Details::MakeAllocator<CFilePlaceholder>::~MakeAllocator<CFilePlaceholder>(&v11);
  if ( v3 )
    (*(void (__fastcall **)(CBaseCommandHandler *))(*(_QWORD *)v3 + 16LL))(v3);
  return (unsigned int)v8;
}
