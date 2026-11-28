/*
 * XREFs of ??$emplace_back@V?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@VCETWForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x180057950
 * Callers:
 *     ??0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055E8C (--0CLastUnlockTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055F8C (--0CLastLogonTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005611C (--0CLastDeviceArrivalTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800562AC (--0CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180056438 (--0CLastResumeFromStandbyTimeMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800565C8 (--0CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x180056B28 (-RegisterForAppStateChangeEvents@CProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@_K1@Z @ 0x180057A24 (-_Change_array@-$vector@V-$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V-$allocator@V-$s.c)
 *     ?_Calculate_growth@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z @ 0x180057ABC (-_Calculate_growth@-$vector@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800584D8 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWForwarder>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rbx
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  bool v7; // r8
  char *v8; // rax
  char *v9; // r14
  char *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  _QWORD *v12; // [rsp+80h] [rbp+18h]

  v4 = (_QWORD *)a1[1];
  if ( (_QWORD *)a1[2] == v4 )
  {
    v5 = ((__int64)v4 - *a1) >> 4;
    if ( v5 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<_GUID>::_Calculate_growth(a1, v5 + 1);
    v8 = (char *)std::_Allocate(v6, 0x10uLL, v7);
    v9 = v8;
    v12 = v8;
    try
    {
      v10 = &v8[16 * v5];
      if ( v10 )
      {
        *(_QWORD *)v10 = *a2;
        *((_QWORD *)v10 + 1) = a2[1];
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>>(
        *a1,
        a1[1],
        v8);
    }
    catch ( ... )
    {
      v11 = (std::_Ref_count_base *)v12[2 * v5 + 1];
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      std::_Deallocate(v12, v6, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::_Change_array(a1, v9, v5 + 1, v6);
  }
  else
  {
    if ( v4 )
    {
      *v4 = *a2;
      v4[1] = a2[1];
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    a1[1] += 16LL;
  }
}
