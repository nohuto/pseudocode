/*
 * XREFs of ?swap@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAAXAEAV12@@Z @ 0x18000ACF0
 * Callers:
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18000B430 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA84 (-RefreshFromDisk@CSettingsManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?0AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@@?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAA@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@$$QEAV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@PEAPEAX@Z @ 0x180034C6C (--$-0AEBV-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@@UHashGuid@.c)
 *     ??$?0V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@@?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAA@$$QEAU?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@1@PEAPEAX@Z @ 0x180034F60 (--$-0V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@@UHashGuid@Uti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid>,std::allocator<_GUID>,0>>::swap(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *v3; // r10
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 *v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // xmm0_4
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 2;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
    v5 = a1[1];
    a1[1] = a2[1];
    a2[1] = v5;
    v6 = a2 + 2;
    if ( a1 + 2 != a2 + 2 )
    {
      v7 = *v3;
      *v3 = *v6;
      *v6 = v7;
      v8 = v3[1];
      v3[1] = a2[3];
      a2[3] = v8;
      v9 = v3[2];
      v3[2] = a2[4];
      a2[4] = v9;
    }
    v10 = a1[5];
    a1[5] = a2[5];
    a2[5] = v10;
    v11 = a1[6];
    a1[6] = a2[6];
    a2[6] = v11;
    v12 = *((_DWORD *)a1 + 14);
    result = *((unsigned int *)a2 + 14);
    *((_DWORD *)a1 + 14) = result;
    *((_DWORD *)a2 + 14) = v12;
  }
  return result;
}
