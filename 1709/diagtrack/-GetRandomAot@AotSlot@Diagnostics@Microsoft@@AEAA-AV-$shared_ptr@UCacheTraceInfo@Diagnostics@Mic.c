/*
 * XREFs of ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180114E68
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180115C94 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180004990 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800EB218 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$emplace_back@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@@Z @ 0x18010A92C (--$emplace_back@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$share.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x18011462C (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??4?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012927C (--4-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::GetRandomAot(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rcx
  unsigned int UniformDistributionRandomIntIn; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r15
  _QWORD *v11; // r13
  _QWORD *v12; // rbx
  char *v13; // rdi
  unsigned __int64 v14; // rbx
  const GUID *v15; // r8
  const GUID *v16; // r9
  const GUID *v17; // r8
  const GUID *v18; // r9
  std::_Ref_count_base **v19; // rbx
  bool v21; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v22[7]; // [rsp+39h] [rbp-CFh] BYREF
  char *v23; // [rsp+40h] [rbp-C8h] BYREF
  void *v24[2]; // [rsp+48h] [rbp-C0h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  _QWORD *v27; // [rsp+68h] [rbp-A0h]
  _QWORD v28[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v29[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-50h]
  __int64 v31; // [rsp+C0h] [rbp-48h]
  __int64 v32; // [rsp+C8h] [rbp-40h]
  __int64 v33; // [rsp+D0h] [rbp-38h]
  bool *v34; // [rsp+D8h] [rbp-30h]
  __int64 v35; // [rsp+E0h] [rbp-28h]
  __int64 v36; // [rsp+E8h] [rbp-20h]
  __int64 v37; // [rsp+F0h] [rbp-18h]
  _BYTE pData[32]; // [rsp+F8h] [rbp-10h] BYREF

  v26 = -2LL;
  v27 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_DWORD *)&v22[3] = 1;
  v23 = 0LL;
  *(_OWORD *)v24 = 0LL;
  std::string::string(v28, word_1801BB94C, a3);
  std::_Random_device();
  std::string::_Tidy_deallocate((__int64)v28);
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                     v5,
                                     99,
                                     (__int64)v22);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 952);
  v21 = UniformDistributionRandomIntIn < v7;
  v9 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
         v8,
         *(_DWORD *)(a1 + 536) - 1,
         (__int64)v22);
  v25 = (unsigned int)v9;
  v10 = 0LL;
  v11 = *(_QWORD **)(a1 + 144);
  v12 = (_QWORD *)*v11;
  while ( 1 )
  {
    v13 = v23;
    if ( v12 == v11 )
      break;
    if ( v10 == v9 )
    {
      std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2);
      if ( !v21 || *(_BYTE *)(v12[3] + 64LL) )
        goto LABEL_16;
    }
    if ( *(_BYTE *)(v12[3] + 64LL) )
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
        (__int64)&v23,
        v12 + 3);
    ++v10;
    v12 = (_QWORD *)*v12;
    v9 = v25;
  }
  if ( v23 == v24[0] )
  {
    if ( hProvider <= 4u )
      goto LABEL_19;
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E89E5, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    v14 = ((char *)v24[0] - (char *)v23) >> 4;
    if ( v14 <= Microsoft::Diagnostics::Utils::Os::GenerateRandomULL() % v14 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>::operator=(a2);
  }
LABEL_16:
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v30 = *a2;
    v31 = 16LL;
    v32 = v30 + 40;
    v33 = 8LL;
    v34 = &v21;
    v35 = 1LL;
    v36 = v30 + 64;
    v37 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E8A1D, v17, v18, 6u, (EVENT_DATA_DESCRIPTOR *)v29);
  }
LABEL_19:
  if ( v13 )
  {
    if ( v13 != v24[0] )
    {
      v19 = (std::_Ref_count_base **)(v13 + 8);
      do
      {
        if ( *v19 )
          std::_Ref_count_base::_Decref(*v19);
        v19 += 2;
      }
      while ( v19 - 1 != v24[0] );
    }
    std::_Deallocate(v13, ((char *)v24[1] - (char *)v13) >> 4, 0x10uLL);
  }
  return a2;
}
