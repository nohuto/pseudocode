/*
 * XREFs of ?DoForEachFileInPattern@Utils@Diagnostics@Microsoft@@SAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x18004098C
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180030544 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003488C (-LoadAllSettingsFiles@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800405D8 (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     UtcSysprepGeneralize @ 0x1800822A0 (UtcSysprepGeneralize.c)
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A9850 (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 *     ?ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FD9EC (-ProcessOfflineETLLogs@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAAX_N@Z @ 0x18000EE90 (-_Delete_this@-$_Func_impl@V_lambda_9cf37e52fba553b421c8c3a3f0b58870_@@V-$allocator@H@std@@_NAEB.c)
 *     ?_Delete_this@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAAX_N@Z @ 0x180037100 (-_Delete_this@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEB.c)
 *     ?DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FileSystemItemType@123@V?$function@$$A6A_NAEBVCAutoFindFile@@@Z@5@@Z @ 0x180040A54 (-DoForEachFileSystemItemInPattern@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$char_tr.c)
 *     ??0?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z @ 0x180040CA4 (--0-$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Utils::DoForEachFileInPattern(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  void (__fastcall *v9)(_QWORD *, char); // rax
  __int64 v10; // [rsp+28h] [rbp-50h] BYREF

  v6 = std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(&v10, a3);
  Microsoft::Diagnostics::Utils::DoForEachFileSystemItemInPattern(a1, a2, 0LL, v6, -2LL);
  v8 = (_QWORD *)a3[7];
  if ( v8 )
  {
    LOBYTE(v7) = v8 != a3;
    v9 = *(void (__fastcall **)(_QWORD *, char))(*v8 + 32LL);
    if ( v9 == std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_9cf37e52fba553b421c8c3a3f0b58870_,std::allocator<int>,bool,CAutoFindFile const &>::_Delete_this(
        v8,
        v7);
    }
    else if ( v9 == std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this )
    {
      std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Delete_this(
        v8,
        v7);
    }
    else
    {
      v9(v8, v7);
    }
    a3[7] = 0LL;
  }
}
