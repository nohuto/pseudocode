/*
 * XREFs of ?UploadWorkItemCallback@AsimovUploadQueue@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180051E40
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800511A8 (-FailFast_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z @ 0x180051F44 (-WorkCompleted@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXAEAVAsimovUploadWorkItem@23@@Z.c)
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ @ 0x180057F2C (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::UploadWorkItemCallback(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::AsimovUploadWorkItem *a2,
        PTP_WORK a3)
{
  Microsoft::Diagnostics::AsimovUploadWorkItem::Execute(a2);
  Microsoft::Diagnostics::AsimovUploadQueue::WorkCompleted(xmmword_18026EAF8, a2);
}
