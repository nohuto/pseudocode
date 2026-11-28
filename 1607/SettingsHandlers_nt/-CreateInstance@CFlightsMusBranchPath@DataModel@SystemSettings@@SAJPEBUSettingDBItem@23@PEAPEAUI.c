/*
 * XREFs of ?CreateInstance@CFlightsMusBranchPath@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x1801DCC30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ @ 0x1801DC4FC (--0CFlightsMusBranchPath@DataModel@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // esi
  _RTL_CRITICAL_SECTION *v5; // rax
  _RTL_CRITICAL_SECTION *v6; // rax
  _RTL_CRITICAL_SECTION *v7; // rbx

  v4 = -2147024882;
  v5 = (_RTL_CRITICAL_SECTION *)operator new(0x5E8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = SystemSettings::DataModel::CFlightsMusBranchPath::CFlightsMusBranchPath(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( a1 )
        v6[2].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)*((_QWORD *)a1 + 5);
      *(_QWORD *)&v6[2].LockCount = a1;
      v4 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6->DebugInfo->Type)(
             v6,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
      ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))v7->DebugInfo->ProcessLocksList.Flink)(v7);
    }
  }
  return v4;
}
