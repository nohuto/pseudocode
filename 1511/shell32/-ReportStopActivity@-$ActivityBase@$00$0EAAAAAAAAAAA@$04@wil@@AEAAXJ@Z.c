/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@AEAAXJ@Z @ 0x1800AAAC0
 * Callers:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AAB08 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@MEAAXXZ @ 0x1800233C0 (-StopActivity@UpdateDestListsPostFileOperation@FileExplorerTelemetry@@MEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall wil::ActivityBase<1,70368744177664,5>::ReportStopActivity(
        FileExplorerTelemetry::UpdateDestListsPostFileOperation *a1)
{
  void (__fastcall *v1)(FileExplorerTelemetry::UpdateDestListsPostFileOperation *); // rdi

  v1 = *(void (__fastcall **)(FileExplorerTelemetry::UpdateDestListsPostFileOperation *))(*(_QWORD *)a1 + 8LL);
  if ( v1 == FileExplorerTelemetry::UpdateDestListsPostFileOperation::StopActivity )
    FileExplorerTelemetry::UpdateDestListsPostFileOperation::StopActivity(a1);
  else
    v1(a1);
}
