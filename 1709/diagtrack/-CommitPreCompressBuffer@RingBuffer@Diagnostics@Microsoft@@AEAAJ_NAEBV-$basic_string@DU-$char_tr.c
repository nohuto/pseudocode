/*
 * XREFs of ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C
 * Callers:
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 *     ?WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z @ 0x1800426AC (-WriteOverflowData@RingBuffer@Diagnostics@Microsoft@@QEAAJAEBVAsimovConstantEventBuffer@23@@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x18003E940 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 *     ??$make_unique@$$BY0A@EX@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x18003ED70 (--$make_unique@$$BY0A@EX@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     ?IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x1800409D8 (-IsHeaderValid@RingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z.c)
 *     ?LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x180040BC0 (-LogCorruptRingBufferWerGeneric@RingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 *     ?SerializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KU?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KKW4StorageBufferType@@PEAEK@Z @ 0x1800419F4 (-SerializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAK_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180042054 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z @ 0x1800427D4 (-WriteWrappedAtOffset@RingBuffer@Diagnostics@Microsoft@@AEAAJPEBEKAEAK@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VTenant@Diagnostics@Microsoft@@U?$default_delete@VTenant@Diagnostics@Microsoft@@@std@@@2@@std@@PEAX@2@XZ @ 0x180042954 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@std@@@std@@@2@0@Z @ 0x180042BD4 (-erase@-$_Tree@V-$_Tmap_traits@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU-$less@UThrottleO.c)
 *     ?IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4EventMonitorCounter@@K@Z @ 0x18016F094 (-IncrementCounter@EventMonitorManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::RingBuffer::CommitPreCompressBuffer(
        _FILETIME *this,
        char a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 ***a7)
{
  unsigned int v9; // esi
  __int64 **v10; // r15
  size_t *v11; // rax
  __int64 v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rbx
  __int64 *i; // rax
  size_t v16; // rbx
  __int64 dwHighDateTime; // r14
  Microsoft::Diagnostics::RingBuffer *v18; // rcx
  unsigned int v19; // ebx
  const char *v20; // r9
  __int64 result; // rax
  unsigned int v22; // esi
  __int64 v23; // rcx
  unsigned int v24; // ebx
  Microsoft::Diagnostics::EventMonitorManager *v25; // rsi
  __int64 **v26; // rdi
  __int64 *v27; // rbx
  __int64 *v28; // rax
  __int64 *j; // rax
  int v31; // [rsp+30h] [rbp-C8h]
  unsigned int v32; // [rsp+50h] [rbp-A8h] BYREF
  void *v33[2]; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+68h] [rbp-90h] BYREF
  __int64 v35; // [rsp+70h] [rbp-88h]
  void *Block[3]; // [rsp+78h] [rbp-80h] BYREF
  _BYTE v37[32]; // [rsp+90h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  Block[2] = (void *)-2LL;
  v35 = a4;
  v34 = a3;
  try
  {
    v9 = this[5].dwHighDateTime - this[5].dwLowDateTime;
    *(_OWORD *)v33 = 0LL;
    v33[0] = (void *)std::_Tree_comp_alloc<std::_Tmap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::Tenant>>>,0>>::_Buyheadnode(this);
    v10 = *a7;
    v14 = **a7;
    v12 = 0LL;
    while ( v14 != (__int64 *)v10 )
    {
      v11 = (size_t *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v37, v14 + 4, 65001LL);
      std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
        v33,
        (__int64)Block,
        v11);
      *((_DWORD *)Block[0] + 16) = *((_DWORD *)v14 + 16);
      std::string::_Tidy_deallocate((__int64)v37);
      v12 = 0LL;
      if ( !*((_BYTE *)v14 + 25) )
      {
        v13 = (__int64 *)v14[2];
        if ( *((_BYTE *)v13 + 25) )
        {
          for ( i = (__int64 *)v14[1]; !*((_BYTE *)i + 25) && v14 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v14 = i;
          v14 = i;
        }
        else
        {
          do
          {
            v14 = v13;
            v13 = (__int64 *)*v13;
          }
          while ( !*((_BYTE *)v13 + 25) );
        }
      }
    }
    LOBYTE(v12) = a2;
    v16 = (unsigned int)Microsoft::Diagnostics::RingBuffer::SerializeUploadData(v12, v34, v33, v35, 0, 0, a6, 0LL, 0);
    dwHighDateTime = this[4].dwHighDateTime;
    v32 = this[4].dwHighDateTime;
    if ( !Microsoft::Diagnostics::RingBuffer::IsHeaderValid(
            (Microsoft::Diagnostics::RingBuffer *)this,
            (const struct Microsoft::Diagnostics::RingBufferFileHeader *)&this[2],
            this[9].dwLowDateTime) )
    {
      Microsoft::Diagnostics::RingBuffer::LogCorruptRingBufferWerGeneric(v18, -2017124096);
      v19 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x231,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
              (const char *)0x10D9);
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
        v33,
        &v34,
        *(_QWORD *)v33[0],
        v33[0]);
      std::_Deallocate((char *)v33[0], 1uLL, 0x48uLL);
      return v19;
    }
    if ( (unsigned int)v16 > v9 )
    {
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
        v33,
        &v34,
        *(_QWORD *)v33[0],
        v33[0]);
      std::_Deallocate((char *)v33[0], 1uLL, 0x48uLL);
      return 2147942512LL;
    }
    v22 = dwHighDateTime + v16;
    if ( (unsigned int)(dwHighDateTime + v16) <= this[5].dwHighDateTime )
    {
      LOBYTE(v31) = a6;
      LOBYTE(v18) = a2;
      Microsoft::Diagnostics::RingBuffer::SerializeUploadData(
        v18,
        v34,
        v33,
        v35,
        a5,
        this[6].dwHighDateTime,
        v31,
        dwHighDateTime + *(_QWORD *)&this[1] + 53LL,
        v16);
LABEL_25:
      this[4].dwHighDateTime = v22 % this[5].dwHighDateTime;
      this[5].dwLowDateTime += v16;
      GetSystemTimeAsFileTime(this + 3);
      ++this[6].dwHighDateTime;
      if ( a7[1] )
      {
        v25 = xmmword_18026EB68;
        v26 = *a7;
        v27 = **a7;
        while ( v27 != (__int64 *)v26 )
        {
          Microsoft::Diagnostics::EventMonitorManager::IncrementCounter(v25, v27 + 4, 2LL, *((unsigned int *)v27 + 16));
          if ( !*((_BYTE *)v27 + 25) )
          {
            v28 = (__int64 *)v27[2];
            if ( *((_BYTE *)v28 + 25) )
            {
              for ( j = (__int64 *)v27[1]; !*((_BYTE *)j + 25) && v27 == (__int64 *)j[2]; j = (__int64 *)j[1] )
                v27 = j;
              v27 = j;
            }
            else
            {
              do
              {
                v27 = v28;
                v28 = (__int64 *)*v28;
              }
              while ( !*((_BYTE *)v28 + 25) );
            }
          }
        }
      }
      std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
        v33,
        &v34,
        *(_QWORD *)v33[0],
        v33[0]);
      std::_Deallocate((char *)v33[0], 1uLL, 0x48uLL);
      return 0LL;
    }
    std::make_unique<unsigned char [0],void>(Block, v16);
    LOBYTE(v31) = a6;
    LOBYTE(v23) = a2;
    Microsoft::Diagnostics::RingBuffer::SerializeUploadData(
      v23,
      v34,
      v33,
      v35,
      a5,
      this[6].dwHighDateTime,
      v31,
      Block[0],
      v16);
    if ( Microsoft::Diagnostics::RingBuffer::WriteWrappedAtOffset(
           (Microsoft::Diagnostics::RingBuffer *)this,
           (const unsigned __int8 *)Block[0],
           v16,
           &v32) >= 0 )
    {
      if ( Block[0] )
        operator delete(Block[0]);
      v22 = v32;
      goto LABEL_25;
    }
    v24 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x24D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
            (const char *)0x10D9);
    if ( Block[0] )
      operator delete(Block[0]);
    std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long,std::less<Microsoft::Diagnostics::ThrottleOccurrenceKey>,std::allocator<std::pair<Microsoft::Diagnostics::ThrottleOccurrenceKey const,unsigned long>>,0>>::erase(
      v33,
      &v34,
      *(_QWORD *)v33[0],
      v33[0]);
    std::_Deallocate((char *)v33[0], 1uLL, 0x48uLL);
    result = v24;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x262,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v20);
  }
  return result;
}
