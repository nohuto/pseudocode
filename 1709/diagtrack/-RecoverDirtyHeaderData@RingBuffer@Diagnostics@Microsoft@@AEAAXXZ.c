/*
 * XREFs of ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394
 * Callers:
 *     ??0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@6@@Z @ 0x18003F0C4 (--0RingBuffer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_st.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@2@0@Z @ 0x180039F0C (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@KU-.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144 (-DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AE.c)
 *     ?ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x180041248 (-ReadWrappedFromOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x180042954 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     crc32 @ 0x18014BCC8 (crc32.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::RingBuffer::RecoverDirtyHeaderData(
        Microsoft::Diagnostics::RingBuffer *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  unsigned int v5; // esi
  const GUID *v6; // r8
  const GUID *v7; // r8
  unsigned int v8; // edi
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r8
  const GUID *v12; // r9
  unsigned int v13; // r14d
  const GUID *v14; // r8
  const GUID *v15; // r8
  char v16[4]; // [rsp+40h] [rbp-158h] BYREF
  unsigned int v17; // [rsp+44h] [rbp-154h] BYREF
  int v18; // [rsp+48h] [rbp-150h] BYREF
  char v19[4]; // [rsp+4Ch] [rbp-14Ch] BYREF
  int WrappedFromOffset; // [rsp+50h] [rbp-148h] BYREF
  int v21; // [rsp+54h] [rbp-144h] BYREF
  void *Block; // [rsp+58h] [rbp-140h] BYREF
  __int64 *v23; // [rsp+60h] [rbp-138h] BYREF
  void *v24[2]; // [rsp+68h] [rbp-130h] BYREF
  __int128 v25; // [rsp+78h] [rbp-120h] BYREF
  __int64 v26; // [rsp+88h] [rbp-110h]
  __int64 v27; // [rsp+90h] [rbp-108h]
  __int64 *v28; // [rsp+98h] [rbp-100h] BYREF
  unsigned __int8 v29[8]; // [rsp+A0h] [rbp-F8h] BYREF
  int v30; // [rsp+A8h] [rbp-F0h] BYREF
  int v31; // [rsp+ACh] [rbp-ECh] BYREF
  _DWORD v32[2]; // [rsp+B0h] [rbp-E8h] BYREF
  int v33; // [rsp+B8h] [rbp-E0h] BYREF
  unsigned int v34; // [rsp+BCh] [rbp-DCh] BYREF
  char v35; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 pData; // [rsp+D0h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-B8h]
  __int64 v38; // [rsp+E8h] [rbp-B0h]
  int *p_WrappedFromOffset; // [rsp+F0h] [rbp-A8h]
  __int64 v40; // [rsp+F8h] [rbp-A0h]
  __int64 **v41; // [rsp+100h] [rbp-98h]
  __int64 v42; // [rsp+108h] [rbp-90h]
  _BYTE v43[32]; // [rsp+110h] [rbp-88h] BYREF
  unsigned int *v44; // [rsp+130h] [rbp-68h]
  __int64 v45; // [rsp+138h] [rbp-60h]
  unsigned int *v46; // [rsp+140h] [rbp-58h]
  __int64 v47; // [rsp+148h] [rbp-50h]
  int *v48; // [rsp+150h] [rbp-48h]
  __int64 v49; // [rsp+158h] [rbp-40h]
  _DWORD *v50; // [rsp+160h] [rbp-38h]
  __int64 v51; // [rsp+168h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v27 = -2LL;
  try
  {
    v13 = *((_DWORD *)this + 9);
    v18 = 0;
    v17 = 0;
    v5 = *((_DWORD *)this + 11) - *((_DWORD *)this + 10);
    while ( 1 )
    {
      if ( v17 >= v5 )
        goto LABEL_31;
      WrappedFromOffset = Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(this, v13, v29, 0x22u);
      if ( WrappedFromOffset < 0 )
      {
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v40 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDC9D, v6, a4, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        goto LABEL_31;
      }
      a4 = (const GUID *)(unsigned int)(v18 + *((_DWORD *)this + 13));
      if ( v31 != (_DWORD)a4 )
      {
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          p_WrappedFromOffset = &v31;
          v40 = 4LL;
          LODWORD(v23) = (_DWORD)a4;
          v41 = &v23;
          v42 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDC26, v7, a4, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        goto LABEL_31;
      }
      if ( (unsigned int)(v33 - 1) > 0x1FFFFF || v34 > 0x3E8 || v35 && !v32[0] )
        break;
      v8 = v32[1] + v32[0] + v33 + 34;
      std::make_unique<unsigned char [0],void>(&Block, v8);
      WrappedFromOffset = Microsoft::Diagnostics::RingBuffer::ReadWrappedFromOffset(
                            this,
                            v13,
                            (unsigned __int8 *)Block,
                            v8);
      if ( WrappedFromOffset < 0 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v40 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDB47, v10, a4, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
LABEL_19:
        if ( Block )
          operator delete(Block);
        goto LABEL_31;
      }
      v16[0] = 0;
      v37 = 0LL;
      v38 = 15LL;
      LOBYTE(pData) = 0;
      *(_OWORD *)v24 = 0LL;
      v24[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode(v9);
      v25 = 0LL;
      v26 = 0LL;
      LODWORD(v23) = 0;
      Microsoft::Diagnostics::RingBuffer::DeserializeUploadData(
        (__m128i *)Block,
        v8,
        v16,
        v19,
        &pData,
        (__int64)v24,
        &v25,
        &v23);
      v21 = crc32(0LL, v25, *((_QWORD *)&v25 + 1) - v25);
      if ( v21 != v30 )
      {
        if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
        {
          v44 = (unsigned int *)&v30;
          v45 = 4LL;
          v46 = (unsigned int *)&v21;
          v47 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDAE5, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)v43);
        }
        std::vector<enum StorageBufferType>::_Tidy((__int64)&v25);
        std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
          (__int64 ***)v24,
          &v23,
          *(__int64 **)v24[0],
          (__int64 *)v24[0]);
        std::_Deallocate((char *)v24[0], 1uLL, 0x48uLL);
        std::string::_Tidy_deallocate((__int64)&pData);
        goto LABEL_19;
      }
      ++v18;
      v17 += v8;
      v13 = (v8 + v13) % *((_DWORD *)this + 11);
      std::vector<enum StorageBufferType>::_Tidy((__int64)&v25);
      std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::erase(
        (__int64 ***)v24,
        &v28,
        *(__int64 **)v24[0],
        (__int64 *)v24[0]);
      std::_Deallocate((char *)v24[0], 1uLL, 0x48uLL);
      std::string::_Tidy_deallocate((__int64)&pData);
      if ( Block )
        operator delete(Block);
    }
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v44 = (unsigned int *)&v33;
      v45 = 4LL;
      v46 = &v34;
      v47 = 4LL;
      v48 = (int *)&v35;
      v49 = 1LL;
      v50 = v32;
      v51 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDB96, v14, a4, 6u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
LABEL_31:
    *((_DWORD *)this + 10) += v17;
    *((_DWORD *)this + 13) += v18;
    *((_DWORD *)this + 9) = v13;
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      v44 = &v17;
      v45 = 4LL;
      v46 = (unsigned int *)&v18;
      v47 = 4LL;
      v21 = *(_DWORD *)this;
      v48 = &v21;
      v49 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDA7A, v15, a4, 5u, (EVENT_DATA_DESCRIPTOR *)v43);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x377,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)a4);
  }
}
