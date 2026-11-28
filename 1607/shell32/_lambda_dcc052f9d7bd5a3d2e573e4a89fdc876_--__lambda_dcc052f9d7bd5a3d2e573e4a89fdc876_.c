/*
 * XREFs of _lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_ @ 0x180453AF0
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180453CD0 (--_G-$CTaskWrapper@V_lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_::__lambda_dcc052f9d7bd5a3d2e573e4a89fdc876_(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 16));
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
