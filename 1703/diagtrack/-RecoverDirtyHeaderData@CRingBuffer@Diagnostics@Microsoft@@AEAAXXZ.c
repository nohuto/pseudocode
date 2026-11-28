/*
 * XREFs of ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1A0C
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18002196C (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180020CAC (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x18005C074 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@A.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x18005C8D8 (-clear@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     crc32 @ 0x180066050 (crc32.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData(
        Microsoft::Diagnostics::CRingBuffer *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  unsigned int v5; // r14d
  const GUID *v6; // r8
  const GUID *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // r8
  const GUID *v12; // r8
  __int64 v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  unsigned int v16; // r15d
  const GUID *v17; // r8
  const GUID *v18; // r8
  _BYTE v19[4]; // [rsp+40h] [rbp-148h] BYREF
  unsigned int v20; // [rsp+44h] [rbp-144h] BYREF
  int v21; // [rsp+48h] [rbp-140h] BYREF
  _BYTE v22[4]; // [rsp+4Ch] [rbp-13Ch] BYREF
  int WrappedFromOffset; // [rsp+50h] [rbp-138h] BYREF
  int v24; // [rsp+54h] [rbp-134h] BYREF
  void *Block; // [rsp+58h] [rbp-130h] BYREF
  void *v26[2]; // [rsp+60h] [rbp-128h] BYREF
  int v27; // [rsp+70h] [rbp-118h] BYREF
  __int128 v28; // [rsp+78h] [rbp-110h] BYREF
  __int64 v29; // [rsp+88h] [rbp-100h]
  __int64 v30; // [rsp+90h] [rbp-F8h]
  unsigned __int8 v31[8]; // [rsp+A0h] [rbp-E8h] BYREF
  int v32; // [rsp+A8h] [rbp-E0h] BYREF
  int v33; // [rsp+ACh] [rbp-DCh] BYREF
  _DWORD v34[2]; // [rsp+B0h] [rbp-D8h] BYREF
  int v35; // [rsp+B8h] [rbp-D0h] BYREF
  unsigned int v36; // [rsp+BCh] [rbp-CCh] BYREF
  char v37; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v38[16]; // [rsp+C8h] [rbp-C0h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-B0h]
  __int64 v40; // [rsp+E0h] [rbp-A8h]
  _BYTE pData[32]; // [rsp+F0h] [rbp-98h] BYREF
  int *p_WrappedFromOffset; // [rsp+110h] [rbp-78h]
  __int64 v43; // [rsp+118h] [rbp-70h]
  unsigned int *v44; // [rsp+120h] [rbp-68h]
  __int64 v45; // [rsp+128h] [rbp-60h]
  int *v46; // [rsp+130h] [rbp-58h]
  __int64 v47; // [rsp+138h] [rbp-50h]
  _DWORD *v48; // [rsp+140h] [rbp-48h]
  __int64 v49; // [rsp+148h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v16 = *((_DWORD *)this + 9);
    v21 = 0;
    v20 = 0;
    v5 = *((_DWORD *)this + 11) - *((_DWORD *)this + 10);
    while ( 1 )
    {
      if ( v20 >= v5 )
        goto LABEL_31;
      WrappedFromOffset = Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v16, v31, 0x22u);
      if ( WrappedFromOffset < 0 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v43 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C758B, v6, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_31;
      }
      a4 = (const GUID *)(unsigned int)(v21 + *((_DWORD *)this + 13));
      if ( v33 != (_DWORD)a4 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &v33;
          v43 = 4LL;
          v27 = (int)a4;
          v44 = (unsigned int *)&v27;
          v45 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7514, v7, a4, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        goto LABEL_31;
      }
      if ( (unsigned int)(v35 - 1) > 0x1FFFFF || v36 > 0x3E8 || v37 && !v34[0] )
        break;
      v8 = v34[1] + v34[0] + v35 + 34;
      std::make_unique<unsigned char [0]>(&Block, v8);
      WrappedFromOffset = Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
                            this,
                            v16,
                            (unsigned __int8 *)Block,
                            v8);
      if ( WrappedFromOffset < 0 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v43 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7435, v12, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
LABEL_19:
        if ( Block )
          operator delete(Block);
        goto LABEL_31;
      }
      v19[0] = 0;
      v39 = 0LL;
      v40 = 15LL;
      v38[0] = 0;
      v26[0] = 0LL;
      v26[1] = 0LL;
      v26[0] = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                 v10,
                 v9,
                 v11);
      v28 = 0LL;
      v29 = 0LL;
      v27 = 0;
      Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        (__m128i *)Block,
        v8,
        v19,
        v22,
        (__int64)v38,
        (__int64)v26,
        &v28,
        &v27);
      v24 = crc32(v13, (char *)v28, DWORD2(v28) - (int)v28);
      if ( v24 != v32 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &v32;
          v43 = 4LL;
          v44 = (unsigned int *)&v24;
          v45 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C73D3, v14, v15, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::vector<unsigned char>::_Tidy((__int64)&v28);
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(v26);
        std::_Deallocate((char *)v26[0], 1uLL, 0x48uLL);
        std::string::_Tidy_deallocate_only((__int64)v38);
        goto LABEL_19;
      }
      ++v21;
      v20 += v8;
      v16 = (v8 + v16) % *((_DWORD *)this + 11);
      std::vector<unsigned char>::_Tidy((__int64)&v28);
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::clear(v26);
      std::_Deallocate((char *)v26[0], 1uLL, 0x48uLL);
      std::string::_Tidy_deallocate_only((__int64)v38);
      if ( Block )
        operator delete(Block);
    }
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      p_WrappedFromOffset = &v35;
      v43 = 4LL;
      v44 = &v36;
      v45 = 4LL;
      v46 = (int *)&v37;
      v47 = 1LL;
      v48 = v34;
      v49 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7484, v17, a4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
LABEL_31:
    *((_DWORD *)this + 10) += v20;
    *((_DWORD *)this + 13) += v21;
    *((_DWORD *)this + 9) = v16;
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      p_WrappedFromOffset = (int *)&v20;
      v43 = 4LL;
      v44 = (unsigned int *)&v21;
      v45 = 4LL;
      v24 = *(_DWORD *)this;
      v46 = &v24;
      v47 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7368, v18, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x385,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)a4);
  }
}
