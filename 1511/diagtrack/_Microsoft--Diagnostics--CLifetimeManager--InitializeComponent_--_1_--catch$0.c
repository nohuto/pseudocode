/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180096D20
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003774 (--_GCRingBufferEventStore@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000BE3C (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKAEBKAEBK@nstd@@YA?AV?$unique_ptr@VCRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@AEBK11@Z @ 0x18008716C (--$make_unique@VCRingBufferEventStore@Diagnostics@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B835C (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800BEB7C (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D06A0 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_0(wil *a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  Microsoft::Diagnostics::CRingBufferEventStore *v8; // rcx
  std::_Ref_count_base *v9; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 64) = v3;
  Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(a2 + 296);
  v4 = *(_QWORD *)(a2 + 296);
  if ( v4 )
  {
    std::wstring::operator=(v4 + 8, a2 + 368);
    Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport(
      *(Microsoft::Diagnostics::CWERLoggerBase **)(a2 + 296),
      v3);
  }
  std::wstring::wstring((void **)(a2 + 528), (void **)L"*.rbs");
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern((void *)(a2 + 368), a2 + 528);
  std::wstring::_Tidy((void **)(a2 + 528), 1, 0LL);
  v5 = nstd::make_unique<Microsoft::Diagnostics::CRingBufferEventStore,std::wstring &,unsigned long const &,unsigned long const &,unsigned long const &>(
         (__int64 *)(a2 + 232),
         a2 + 368,
         (unsigned int *)(a2 + 100));
  v7 = *v5;
  *v5 = 0LL;
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a2 + 104) + 384LL), v7);
  v8 = *(Microsoft::Diagnostics::CRingBufferEventStore **)(a2 + 232);
  if ( v8 )
    Microsoft::Diagnostics::CRingBufferEventStore::`scalar deleting destructor'(v8, v6);
  v9 = *(std::_Ref_count_base **)(a2 + 304);
  if ( v9 )
    std::_Ref_count_base::_Decref(v9, v6);
  return &loc_18006BA77;
}
