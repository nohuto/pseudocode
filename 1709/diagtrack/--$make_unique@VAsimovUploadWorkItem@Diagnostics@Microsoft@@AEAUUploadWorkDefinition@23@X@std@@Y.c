/*
 * XREFs of ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@X@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18004E320
 * Callers:
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18004F820 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18004FC48 (--0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovUploadWorkItem,Microsoft::Diagnostics::UploadWorkDefinition &,void>(
        _QWORD *a1,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  __int64 v4; // rax
  _BYTE v6[48]; // [rsp+28h] [rbp-30h] BYREF
  void *v7; // [rsp+60h] [rbp+8h]

  v7 = operator new(0x3E8uLL);
  v4 = Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
         (Microsoft::Diagnostics::UploadWorkDefinition *)v6,
         a2);
  *a1 = Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem(v7, v4);
  return a1;
}
