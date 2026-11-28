/*
 * XREFs of ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18002017C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18002058C (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180020600 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8A0 (-IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001EA10 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18001F49C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x180020D5C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ??$_Insert_range@PEAE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEAE1Uforward_iterator_tag@1@@Z @ 0x180021CD0 (--$_Insert_range@PEAE@-$vector@EV-$allocator@E@std@@@std@@AEAAXV-$_Vector_const_iterator@V-$_Vec.c)
 *     deflate @ 0x180021F84 (deflate.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x18005C024 (--$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@V.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005C2C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18005C558 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18005C558.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@VDeflateStream@@$$V@std@@YA?AV?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@0@XZ @ 0x180074A40 (--$make_unique@VDeflateStream@@$$V@std@@YA-AV-$unique_ptr@VDeflateStream@@U-$default_delete@VDef.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _alloca_probe @ 0x180088E00 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CC900 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Write(int *a1, __int64 a2, _BYTE *a3, const GUID *a4)
{
  _QWORD *v4; // rsi
  DeflateStream *v5; // r15
  void **v6; // rdi
  unsigned int *v9; // rcx
  unsigned int *v10; // rbx
  char v11; // al
  Microsoft::Diagnostics::CAsimovConstantEventBuffer *v12; // r12
  __int64 v13; // r15
  __int64 v14; // rax
  _DWORD *v15; // rdi
  bool v16; // r15
  int v17; // esi
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // rdi
  bool v23; // r15
  int v24; // esi
  __int64 v25; // rdx
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 result; // rax
  __int64 v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  void *v33; // rbx
  void **v34; // rax
  void *v35; // rdx
  DeflateStream *v36; // r15
  const unsigned __int8 **v37; // r15
  const unsigned __int8 *v38; // rdx
  const CHAR *v39; // rdx
  LPCGUID v40; // r8
  LPCGUID v41; // r9
  const GUID *v42; // r8
  void *v43; // rax
  Microsoft::Diagnostics::CAsimovConstantEventBuffer *v44; // rbx
  void *v45; // rdi
  const GUID *v46; // r8
  UINT32 cData; // [rsp+20h] [rbp-2118h]
  UINT32 cDataa; // [rsp+20h] [rbp-2118h]
  _BYTE v49[4]; // [rsp+40h] [rbp-20F8h] BYREF
  int v50; // [rsp+44h] [rbp-20F4h] BYREF
  void *Block; // [rsp+48h] [rbp-20F0h] BYREF
  DeflateStream *v52; // [rsp+50h] [rbp-20E8h] BYREF
  GUID *v53; // [rsp+58h] [rbp-20E0h] BYREF
  unsigned int *v54; // [rsp+60h] [rbp-20D8h] BYREF
  __int64 v55; // [rsp+68h] [rbp-20D0h] BYREF
  char v56; // [rsp+70h] [rbp-20C8h]
  __int64 v57; // [rsp+78h] [rbp-20C0h]
  _BYTE pData[32]; // [rsp+80h] [rbp-20B8h] BYREF
  GUID **v59; // [rsp+A0h] [rbp-2098h] BYREF
  __int64 v60; // [rsp+A8h] [rbp-2090h]
  DeflateStream **v61; // [rsp+B0h] [rbp-2088h]
  __int64 v62; // [rsp+B8h] [rbp-2080h]
  DeflateStream **v63; // [rsp+C0h] [rbp-2078h]
  __int64 v64; // [rsp+C8h] [rbp-2070h]
  _BYTE *v65; // [rsp+D0h] [rbp-2068h]
  __int64 v66; // [rsp+D8h] [rbp-2060h]
  _BYTE v67[4096]; // [rsp+F0h] [rbp-2048h] BYREF
  _BYTE v68[4096]; // [rsp+10F0h] [rbp-1048h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2138h] [rbp+0h]

  v57 = -2LL;
  v6 = (void **)a4;
  v53 = (GUID *)a4;
  try
  {
    if ( a2 )
      a3 = (_BYTE *)(a2 + 72);
    v9 = (unsigned int *)*((_QWORD *)a1 + 11);
    v10 = (unsigned int *)*((_QWORD *)a1 + 10);
    if ( v10 == v9 )
      goto LABEL_73;
    do
    {
      if ( *((_BYTE *)v10 + 160) == *a3 )
        break;
      v10 += 50;
    }
    while ( v10 != v9 );
    if ( v10 == v9 )
    {
LABEL_73:
      v12 = 0LL;
      v11 = 0;
    }
    else
    {
      v11 = 1;
      v12 = 0LL;
    }
    if ( v11 )
    {
      v54 = v10;
      if ( !a2 )
      {
        if ( Microsoft::Diagnostics::CAsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::CAsimovEventBuffer *)v10) )
          return 0LL;
LABEL_54:
        v53 = (GUID *)&v54;
        wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v55, &v53);
        v30 = Microsoft::Diagnostics::CAsimovEventBuffer::Commit((__int64)v10, (__int64)pData);
        std::make_unique<Microsoft::Diagnostics::CAsimovConstantEventBuffer,Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
          &Block,
          v30);
        Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer((Microsoft::Diagnostics::CAsimovConstantEventBuffer *)pData);
        v31 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
                (_FILETIME *)a1,
                *(unsigned __int8 *)Block,
                (__int64)Block + 8,
                (const void **)Block + 5,
                *((_DWORD *)Block + 16),
                *((_BYTE *)Block + 72),
                (__int64 **)Block + 10);
        v32 = v31;
        if ( v31 != -2147024784 )
        {
          if ( v31 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x1EF,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
              (const char *)(unsigned int)v31,
              cDataa);
            v45 = Block;
            if ( Block )
            {
              Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer((Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block);
              operator delete(v45);
            }
            if ( v56 )
              Microsoft::Diagnostics::CAsimovEventBuffer::Clear(*(Microsoft::Diagnostics::CAsimovEventBuffer **)v55);
            return v32;
          }
          else
          {
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
            {
              v53 = (GUID *)(*((_QWORD *)Block + 6) - *((_QWORD *)Block + 5));
              v59 = &v53;
              v60 = 8LL;
              LODWORD(v52) = *((_DWORD *)Block + 16);
              v61 = &v52;
              v62 = 4LL;
              v50 = *a1;
              v63 = (DeflateStream **)&v50;
              v64 = 4LL;
              v49[0] = *((_BYTE *)v54 + 160);
              v65 = v49;
              v66 = 1LL;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C76B3, v46, a4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
            v33 = Block;
            if ( Block )
            {
              Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer((Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block);
              operator delete(v33);
            }
            if ( v56 )
              Microsoft::Diagnostics::CAsimovEventBuffer::Clear(*(Microsoft::Diagnostics::CAsimovEventBuffer **)v55);
            return 0LL;
          }
        }
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          v53 = (GUID *)(*((_QWORD *)Block + 6) - *((_QWORD *)Block + 5));
          v59 = &v53;
          v60 = 8LL;
          v50 = *((_DWORD *)Block + 16);
          v61 = (DeflateStream **)&v50;
          v62 = 4LL;
          LODWORD(v52) = *a1;
          v63 = &v52;
          v64 = 4LL;
          v49[0] = *((_BYTE *)v54 + 160);
          v65 = v49;
          v66 = 1LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7720, v42, a4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v6 != &Block )
        {
          v43 = Block;
          Block = 0LL;
          v44 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)*v6;
          *v6 = v43;
          if ( !v44 )
          {
LABEL_100:
            if ( v12 )
            {
              Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(v12);
              operator delete(v12);
            }
            if ( v56 )
              Microsoft::Diagnostics::CAsimovEventBuffer::Clear(*(Microsoft::Diagnostics::CAsimovEventBuffer **)v55);
            return 2147942512LL;
          }
          Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer(v44);
          operator delete(v44);
        }
        v12 = (Microsoft::Diagnostics::CAsimovConstantEventBuffer *)Block;
        goto LABEL_100;
      }
      v49[0] = *(_BYTE *)(a2 + 2);
      v13 = a2 + 40;
      v4 = (_QWORD *)(a2 + 8);
      v6 = (void **)(v10 + 38);
      if ( *((_QWORD *)v10 + 19) )
      {
LABEL_11:
        v14 = v4[2];
        if ( v4[3] >= 0x10uLL )
          v4 = (_QWORD *)*v4;
        v15 = *v6;
        v16 = v14 == 0;
        *(_QWORD *)v15 = v4;
        v15[2] = v14;
        v17 = 0;
        while ( !v17 )
        {
          if ( !v15[2] && !v16 )
            goto LABEL_20;
          *((_QWORD *)v15 + 2) = v67;
          v15[6] = 4096;
          if ( v16 )
            v18 = 4LL;
          else
            v18 = 0LL;
          v17 = deflate(v15, v18);
          std::vector<unsigned char>::_Insert_range<unsigned char *>(
            v15 + 22,
            *((_QWORD *)v15 + 12),
            v67,
            &v67[4096 - v15[6]]);
        }
        v19 = 1;
        if ( !v16 )
LABEL_20:
          v19 = 0;
        if ( v17 == v19 )
        {
          v20 = qword_18024BE30;
          if ( (unsigned __int64)qword_18024BE38 < 0x10 )
          {
            v21 = &Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator;
            goto LABEL_24;
          }
        }
        else
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
            (const char *)0x80004005LL,
            cData);
        }
        v21 = (__int64 *)Microsoft::Diagnostics::CAsimovEventBuffer::k_eventSeparator;
LABEL_24:
        v22 = *((_QWORD *)v10 + 19);
        v23 = v20 == 0;
        *(_QWORD *)v22 = v21;
        *(_DWORD *)(v22 + 8) = v20;
        v24 = 0;
        while ( !v24 )
        {
          if ( !*(_DWORD *)(v22 + 8) && !v23 )
            goto LABEL_31;
          *(_QWORD *)(v22 + 16) = v68;
          *(_DWORD *)(v22 + 24) = 4096;
          if ( v23 )
            v25 = 4LL;
          else
            v25 = 0LL;
          v24 = deflate(v22, v25);
          std::vector<unsigned char>::_Insert_range<unsigned char *>(
            v22 + 88,
            *(_QWORD *)(v22 + 96),
            v68,
            &v68[4096 - *(_DWORD *)(v22 + 24)]);
        }
        v26 = 1;
        if ( !v23 )
LABEL_31:
          v26 = 0;
        if ( v24 != v26 )
        {
          if ( wil::details::g_pfnOriginateCallback )
            wil::details::g_pfnOriginateCallback(0LL, 2147500037LL);
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x4B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\DeflateStream.h",
            (const char *)0x80004005LL,
            cData);
LABEL_89:
          if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
          {
            v39 = (const CHAR *)(a2 + 8);
            if ( *(_QWORD *)(a2 + 32) >= 0x10uLL )
              v39 = *(const CHAR **)v39;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v59, v39);
            v50 = *a1;
            v61 = (DeflateStream **)&v50;
            v62 = 4LL;
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C7793, v40, v41, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
LABEL_44:
          if ( (_BYTE)v10 )
            return 0LL;
          v10 = v54;
          v6 = (void **)v53;
          goto LABEL_54;
        }
        v13 = a2 + 40;
LABEL_34:
        ++*((_QWORD *)v10 + 2);
        if ( v49[0] == 3 )
          ++*((_QWORD *)v10 + 3);
        if ( *(_QWORD *)(v13 + 16) )
        {
          std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring const &,>(v10 + 26, &v55, v13);
          ++*(_DWORD *)(v55 + 64);
        }
        LOBYTE(v10) = *((_QWORD *)v10 + 2) < (unsigned __int64)*v10
                   && ((v27 = *((_QWORD *)v10 + 19)) == 0
                     ? (v28 = *((_QWORD *)v10 + 17))
                     : (v28 = *(_QWORD *)(v27 + 96) - *(_QWORD *)(v27 + 88) + 196608LL),
                       v28 < *((_QWORD *)v10 + 1));
        if ( hProvider <= 4u )
          goto LABEL_44;
        goto LABEL_89;
      }
      if ( (unsigned __int64)(qword_18024BE30 + *((_QWORD *)v10 + 17) + *(_QWORD *)(a2 + 24)) <= 0x40000 )
      {
        std::string::append(v10 + 30);
        std::string::append(v10 + 30);
        goto LABEL_34;
      }
      v34 = (void **)std::make_unique<DeflateStream,>(&v52);
      if ( v6 == v34 || (v35 = *v34, *v34 = 0LL, v5 = (DeflateStream *)*v6, *v6 = v35, !v5) )
      {
LABEL_64:
        v36 = v52;
        if ( v52 )
        {
          DeflateStream::~DeflateStream(v52);
          operator delete(v36);
        }
        v37 = (const unsigned __int8 **)(v10 + 30);
        if ( *((_QWORD *)v10 + 18) < 0x10uLL )
          v38 = (const unsigned __int8 *)(v10 + 30);
        else
          v38 = *v37;
        DeflateStream::AddData((DeflateStream *)*v6, v38, *((_QWORD *)v10 + 17));
        *((_QWORD *)v10 + 17) = 0LL;
        if ( *((_QWORD *)v10 + 18) >= 0x10uLL )
          v37 = (const unsigned __int8 **)*v37;
        *(_BYTE *)v37 = 0;
        goto LABEL_11;
      }
    }
    else
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\RingBuffer.h",
        (const char *)a4);
    }
    DeflateStream::~DeflateStream(v5);
    operator delete(v5);
    goto LABEL_64;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FC,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)a4);
  }
  return result;
}
