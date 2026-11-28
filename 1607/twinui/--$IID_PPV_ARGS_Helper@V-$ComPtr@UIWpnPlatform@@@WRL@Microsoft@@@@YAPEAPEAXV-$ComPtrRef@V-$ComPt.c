/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180451568
 * Callers:
 *     _lambda_1b7e25c839be040e110948d635b032d1_::operator() @ 0x18053B678 (_lambda_1b7e25c839be040e110948d635b032d1_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWpnPlatform>>(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
