/*
 * XREFs of ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 *     ?WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z @ 0x1800D2054 (-WriteOverflowData@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEBVCAsimovConstantEventBuffer@23@@Z.c)
 * Callees:
 *     ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KKW4StorageBufferType@@PEAEK@Z @ 0x18001E004 (-SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@.c)
 *     ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180021048 (-IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180028CC0 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x180037858 (-IncrementCounter@CEventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_t.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180052E2C (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UStateModelCounters@CUsageAnalyzer@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x18005CAE8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UStateModelCounters@CUsageAnalyzer@Diag.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@Z @ 0x18006D028 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU.c)
 *     ??$_Insert_hint@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@1@AEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@@Z @ 0x18006D118 (--$_Insert_hint@AEAU-$pair@$$CBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@s.c)
 *     ??$_Lbound@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@IEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18006D224 (--$_Lbound@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$_Tree@V_ea_18006D224.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@std@@@std@@@2@0@Z @ 0x18006D2D4 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@KU-.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18006D358 (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAV-$basic_string@DU-$char_traits@D@std@@.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@2@PEAU32@@Z @ 0x180070BEC (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D1938 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800D2178 (-WriteWrappedAtOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
        _FILETIME *this,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned int a5,
        char a6,
        __int64 **a7)
{
  unsigned int v8; // r13d
  __int64 *v9; // rsi
  __int64 v10; // rbx
  __int64 dwHighDateTime; // rsi
  Microsoft::Diagnostics::CRingBuffer *v12; // rcx
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  const void **v16; // r15
  char *v17; // rax
  __int64 v18; // rdx
  char *v19; // rdi
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 i; // rax
  __int64 v23; // rbx
  __int64 v24; // rsi
  __int64 *v25; // rdi
  __int64 v26; // rbx
  __int64 j; // rax
  _QWORD *v28; // rdx
  size_t *v29; // rax
  const void *v30; // rcx
  size_t v31; // r12
  size_t v32; // r8
  int v33; // eax
  unsigned int v34; // esi
  unsigned int v35; // ebx
  unsigned int v36; // [rsp+20h] [rbp-D8h]
  unsigned int v37; // [rsp+20h] [rbp-D8h]
  char v38; // [rsp+50h] [rbp-A8h]
  void *v39; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-98h]
  void *Block; // [rsp+68h] [rbp-90h] BYREF
  unsigned int v42[2]; // [rsp+70h] [rbp-88h] BYREF
  __int64 v43; // [rsp+78h] [rbp-80h] BYREF
  const void **v44; // [rsp+80h] [rbp-78h]
  __int64 v45; // [rsp+88h] [rbp-70h]
  _BYTE v46[32]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v45 = -2LL;
  v44 = a4;
  v43 = a3;
  v38 = a2;
  try
  {
    v8 = this[5].dwHighDateTime - this[5].dwLowDateTime;
    v40 = 0LL;
    v39 = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::CUsageAnalyzer::StateModelCounters>>,0>>::_Buyheadnode(
                    this,
                    a2);
    v9 = *a7;
    v23 = **a7;
    while ( (__int64 *)v23 != v9 )
    {
      v16 = (const void **)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                             v46,
                             (LPCWCH)(v23 + 32),
                             0xFDE9u);
      v17 = (char *)std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Lbound<std::string>(
                      &v39,
                      v16);
      v19 = v17;
      if ( v17 == v39 )
        goto LABEL_10;
      v28 = v17 + 32;
      v29 = (size_t *)(v17 + 48);
      Block = v29;
      if ( v28[3] >= 0x10uLL )
        v28 = (_QWORD *)*v28;
      if ( (unsigned __int64)v16[3] < 0x10 )
        v30 = v16;
      else
        v30 = *v16;
      v31 = (size_t)v16[2];
      v32 = v31;
      if ( *v29 < v31 )
        v32 = *v29;
      v33 = memcmp_0(v30, v28, v32);
      if ( !v33 )
      {
        if ( v31 >= *(_QWORD *)Block )
          v33 = v31 > *(_QWORD *)Block;
        else
          v33 = -1;
      }
      if ( v33 < 0 )
      {
LABEL_10:
        Block = v16;
        v20 = std::_Tree_comp_alloc<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<std::string &&>,std::tuple<>>(
                &v39,
                v18,
                &Block);
        std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Insert_hint<std::pair<std::string const,unsigned long> &,std::_Tree_node<std::pair<std::string const,unsigned long>,void *> *>(
          &v39,
          v42,
          v19,
          v20 + 32,
          v20);
        v19 = *(char **)v42;
      }
      *((_DWORD *)v19 + 16) = *(_DWORD *)(v23 + 64);
      std::string::_Tidy_deallocate_only(v46);
      if ( !*(_BYTE *)(v23 + 25) )
      {
        v21 = *(__int64 **)(v23 + 16);
        if ( *((_BYTE *)v21 + 25) )
        {
          for ( i = *(_QWORD *)(v23 + 8); !*(_BYTE *)(i + 25) && v23 == *(_QWORD *)(i + 16); i = *(_QWORD *)(i + 8) )
            v23 = i;
          v23 = i;
        }
        else
        {
          do
          {
            v23 = (__int64)v21;
            v21 = (__int64 *)*v21;
          }
          while ( !*((_BYTE *)v21 + 25) );
        }
      }
    }
    v10 = (unsigned int)Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
                          v38,
                          v43,
                          (__int64 **)&v39,
                          v44,
                          0,
                          0,
                          a6);
    dwHighDateTime = this[4].dwHighDateTime;
    v42[0] = this[4].dwHighDateTime;
    if ( !Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
            (Microsoft::Diagnostics::CRingBuffer *)this,
            (const struct Microsoft::Diagnostics::RingBufferFileHeader *)&this[2],
            this[9].dwLowDateTime) )
    {
      Microsoft::Diagnostics::CRingBuffer::LogCorruptRingBufferWerGeneric(v12, -2017124096);
      v34 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x23F,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
              (const char *)0x10D9,
              v36);
      std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Erase(
        &v39,
        *((_QWORD *)v39 + 1));
      *((_QWORD *)v39 + 1) = v39;
      *(_QWORD *)v39 = v39;
      *((_QWORD *)v39 + 2) = v39;
      v40 = 0LL;
      std::_Deallocate(v39, 1uLL, 0x48uLL);
      return v34;
    }
    if ( (unsigned int)v10 > v8 )
    {
      std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::_Erase(
        &v39,
        *((_QWORD *)v39 + 1));
      *((_QWORD *)v39 + 1) = v39;
      *(_QWORD *)v39 = v39;
      *((_QWORD *)v39 + 2) = v39;
      v40 = 0LL;
      std::_Deallocate(v39, 1uLL, 0x48uLL);
      return 2147942512LL;
    }
    v13 = dwHighDateTime + v10;
    if ( (unsigned int)(dwHighDateTime + v10) <= this[5].dwHighDateTime )
    {
      Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        v38,
        v43,
        (__int64 **)&v39,
        v44,
        a5,
        this[6].dwHighDateTime,
        a6,
        dwHighDateTime + *(_QWORD *)&this[1] + 53LL,
        v10);
LABEL_7:
      this[4].dwHighDateTime = v13 % this[5].dwHighDateTime;
      this[5].dwLowDateTime += v10;
      GetSystemTimeAsFileTime(this + 3);
      ++this[6].dwHighDateTime;
      if ( a7[1] )
      {
        v24 = *((_QWORD *)&xmmword_18024C588 + 1);
        v25 = *a7;
        v26 = **a7;
        while ( (__int64 *)v26 != v25 )
        {
          Microsoft::Diagnostics::CEventMonitorManager::IncrementCounter(
            v24,
            v26 + 32,
            2LL,
            *(unsigned int *)(v26 + 64));
          if ( !*(_BYTE *)(v26 + 25) )
          {
            if ( *(_BYTE *)(*(_QWORD *)(v26 + 16) + 25LL) )
            {
              for ( j = *(_QWORD *)(v26 + 8); !*(_BYTE *)(j + 25) && v26 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
                v26 = j;
            }
            else
            {
              j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Min();
            }
            v26 = j;
          }
        }
      }
      std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::erase(
        &v39,
        &v43,
        *(_QWORD *)v39,
        v39);
      std::_Deallocate(v39, 1uLL, 0x48uLL);
      return 0LL;
    }
    std::make_unique<unsigned char [0]>(&Block, v10);
    Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
      v38,
      v43,
      (__int64 **)&v39,
      v44,
      a5,
      this[6].dwHighDateTime,
      a6);
    if ( Microsoft::Diagnostics::CRingBuffer::WriteWrappedAtOffset(
           (Microsoft::Diagnostics::CRingBuffer *)this,
           (const unsigned __int8 *)Block,
           v10,
           v42) >= 0 )
    {
      if ( Block )
        operator delete(Block);
      v13 = v42[0];
      goto LABEL_7;
    }
    v35 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x25B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
            (const char *)0x10D9,
            v37);
    if ( Block )
      operator delete(Block);
    std::_Tree<std::_Tmap_traits<std::string,unsigned long,std::less<std::string>,std::allocator<std::pair<std::string const,unsigned long>>,0>>::erase(
      &v39,
      &v43,
      *(_QWORD *)v39,
      v39);
    std::_Deallocate(v39, 1uLL, 0x48uLL);
    result = v35;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x270,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v14);
  }
  return result;
}
