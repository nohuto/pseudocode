/*
 * XREFs of ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1803F5D08
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 *     ?SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803F7240 (-SetTaskScheduler@CAppListTileElement@@QEAAJPEAUIShellTaskScheduler@@@Z.c)
 *     ?DoInvoke@?$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAXXZ @ 0x18058F640 (-DoInvoke@-$InvokeHelper@V_lambda_783ee87401dd74097b73346a2914b0e0_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ElementCast<CShellItemThumbnailElement>(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rax

  v2 = 0LL;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v5 + 80LL))(
           v5,
           CShellItemThumbnailElement::Class) )
    {
      v2 = a1;
    }
  }
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
