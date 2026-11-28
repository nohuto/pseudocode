/*
 * XREFs of ??0UploadWorkDefinition@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18004FC48
 * Callers:
 *     ??$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@X@std@@YA?AV?$unique_ptr@VAsimovUploadWorkItem@Diagnostics@Microsoft@@U?$default_delete@VAsimovUploadWorkItem@Diagnostics@Microsoft@@@std@@@0@AEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18004E320 (--$make_unique@VAsimovUploadWorkItem@Diagnostics@Microsoft@@AEAUUploadWorkDefinition@23@X@std@@Y.c)
 *     ??0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z @ 0x18004F820 (--0AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@UUploadWorkDefinition@12@@Z.c)
 *     ?ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051728 (-ServiceQueue@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXAEAV-$unique_lock@Vrecursive_mutex@s.c)
 *     ?TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_lock@Vrecursive_mutex@std@@@std@@@Z @ 0x180051C1C (-TryPreempt@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NAEAV-$unique_lock@Vrecursive_mutex@st.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

Microsoft::Diagnostics::UploadWorkDefinition *__fastcall Microsoft::Diagnostics::UploadWorkDefinition::UploadWorkDefinition(
        Microsoft::Diagnostics::UploadWorkDefinition *this,
        const struct Microsoft::Diagnostics::UploadWorkDefinition *a2)
{
  *(_BYTE *)this = *(_BYTE *)a2;
  *((_BYTE *)this + 1) = *((_BYTE *)a2 + 1);
  std::wstring::wstring((__int64)this + 8);
  return this;
}
