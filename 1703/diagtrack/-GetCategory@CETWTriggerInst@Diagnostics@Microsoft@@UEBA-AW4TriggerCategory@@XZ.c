/*
 * XREFs of ?GetCategory@CETWTriggerInst@Diagnostics@Microsoft@@UEBA?AW4TriggerCategory@@XZ @ 0x180025FB0
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x180022F00 (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ @ 0x180025DA0 (-GetCategories@CETWTriggerInst@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

char __fastcall Microsoft::Diagnostics::CETWTriggerInst::GetCategory(Microsoft::Diagnostics::CETWTriggerInst *a1)
{
  _QWORD *v1; // rbx
  _QWORD *v3; // rcx
  unsigned __int64 (__fastcall *v4)(Microsoft::Diagnostics::CETWTriggerInst *); // rax
  __int64 Categories; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rcx

  v1 = &unk_18024C110;
  if ( *((_QWORD *)a1 + 18) )
    v1 = (_QWORD *)*((_QWORD *)a1 + 18);
  if ( v1[3] < 8uLL )
    v3 = v1;
  else
    v3 = (_QWORD *)*v1;
  if ( (unsigned int)_o__wcsicmp(v3, L"MicrosoftTelemetry") )
  {
    v7 = v1[3] < 8uLL ? v1 : (_QWORD *)*v1;
    if ( (unsigned int)_o__wcsicmp(v7, L"WindowsCoreTelemetry") )
    {
      v8 = v1[3] < 8uLL ? v1 : (_QWORD *)*v1;
      if ( (unsigned int)_o__wcsicmp(v8, L"MSPG") )
      {
        if ( v1[3] >= 8uLL )
          v1 = (_QWORD *)*v1;
        if ( (unsigned int)_o__wcsicmp(v1, L"ARIA") )
          return 0;
      }
    }
  }
  v4 = *(unsigned __int64 (__fastcall **)(Microsoft::Diagnostics::CETWTriggerInst *))(*(_QWORD *)a1 + 144LL);
  if ( v4 == Microsoft::Diagnostics::CETWTriggerInst::GetCategories )
    Categories = Microsoft::Diagnostics::CETWTriggerInst::GetCategories(a1);
  else
    Categories = v4(a1);
  if ( (Categories & 0x800000000000LL) != 0 )
    return 3;
  if ( (Categories & 0x400000000000LL) != 0 )
    return 2;
  return (Categories & 0x200000000000LL) != 0;
}
