/*
 * XREFs of ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0
 * Callers:
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ?AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x1800387AC (-AttemptWriteAndHandleOverflow@RingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVRingBuffer@2.c)
 *     ?FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x180038EB8 (-FlushPreCompressBuffers@RingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038214 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18003EE8C (--0AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ?CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4StorageBufferType@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@@Z @ 0x18003FB5C (-CommitPreCompressBuffer@RingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_tr.c)
 *     ?GetEventBufferByType@RingBuffer@Diagnostics@Microsoft@@AEAAPEAVAsimovEventBuffer@23@W4StorageBufferType@@@Z @ 0x18004097C (-GetEventBufferByType@RingBuffer@Diagnostics@Microsoft@@AEAAPEAVAsimovEventBuffer@23@W4StorageBu.c)
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4TriggerCategory@@@Z @ 0x180043E2C (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180043F70 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044854 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::RingBuffer::Write(_FILETIME *this, __int64 a2, __int64 a3, char *a4)
{
  char *v7; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *EventBufferByType; // rcx
  __int64 v9; // r9
  const CHAR *v10; // rdi
  char v11; // bl
  const char *v12; // r9
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  const GUID *v21; // r8
  const GUID *v22; // r9
  __int64 v23; // rax
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v24; // rdi
  const GUID *v25; // r8
  const GUID *v26; // r9
  _BYTE v27[4]; // [rsp+40h] [rbp-E8h] BYREF
  DWORD dwLowDateTime; // [rsp+44h] [rbp-E4h] BYREF
  DWORD v29; // [rsp+48h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::AsimovEventBuffer *v30; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v31[3]; // [rsp+58h] [rbp-D0h] BYREF
  char v32; // [rsp+70h] [rbp-B8h]
  _BYTE pData[32]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v34; // [rsp+A0h] [rbp-88h] BYREF
  int v35; // [rsp+A8h] [rbp-80h]
  int v36; // [rsp+ACh] [rbp-7Ch]
  DWORD *p_dwLowDateTime; // [rsp+B0h] [rbp-78h]
  int v38; // [rsp+B8h] [rbp-70h]
  int v39; // [rsp+BCh] [rbp-6Ch]
  DWORD *v40; // [rsp+C0h] [rbp-68h]
  int v41; // [rsp+C8h] [rbp-60h]
  int v42; // [rsp+CCh] [rbp-5Ch]
  _BYTE *v43; // [rsp+D0h] [rbp-58h]
  int v44; // [rsp+D8h] [rbp-50h]
  int v45; // [rsp+DCh] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v31[1] = -2LL;
  try
  {
    v7 = (char *)(a2 + 72);
    if ( !a2 )
      v7 = (char *)a3;
    EventBufferByType = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::RingBuffer::GetEventBufferByType(
                                                                       (__int64)this,
                                                                       *v7,
                                                                       a3,
                                                                       a4);
    v30 = EventBufferByType;
    if ( a2 )
    {
      v10 = (const CHAR *)(a2 + 8);
      LOBYTE(v9) = *(_BYTE *)(a2 + 2);
      v11 = Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(EventBufferByType, a2 + 8, a2 + 40, v9);
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        if ( *((_QWORD *)v10 + 3) >= 0x10uLL )
          v10 = *(const CHAR **)v10;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v34, v10);
        dwLowDateTime = this->dwLowDateTime;
        p_dwLowDateTime = &dwLowDateTime;
        v38 = 4;
        v39 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDEA5, v13, v14, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v11 )
        return 0LL;
      v16 = v30;
    }
    else if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(EventBufferByType) )
    {
      return 0LL;
    }
    v31[2] = (__int64)&v30;
    v32 = 1;
    v17 = Microsoft::Diagnostics::AsimovEventBuffer::Commit(v16, pData);
    v31[0] = (__int64)operator new(0x60uLL);
    v18 = Microsoft::Diagnostics::AsimovConstantEventBuffer::AsimovConstantEventBuffer(v31[0], v17);
    v31[0] = v18;
    Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)pData);
    v19 = Microsoft::Diagnostics::RingBuffer::CommitPreCompressBuffer(
            this,
            *(_BYTE *)v18,
            v18 + 8,
            v18 + 40,
            *(_DWORD *)(v18 + 64),
            *(_BYTE *)(v18 + 72),
            (__int64 ***)(v18 + 80));
    v20 = v19;
    if ( v19 == -2147024784 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        v31[0] = *(_QWORD *)(v18 + 48) - *(_QWORD *)(v18 + 40);
        v34 = v31;
        v35 = 8;
        v36 = 0;
        dwLowDateTime = *(_DWORD *)(v18 + 64);
        p_dwLowDateTime = &dwLowDateTime;
        v38 = 4;
        v39 = 0;
        v29 = this->dwLowDateTime;
        v40 = &v29;
        v41 = 4;
        v42 = 0;
        v27[0] = *((_BYTE *)v30 + 112);
        v43 = v27;
        v44 = 1;
        v45 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDE32, v21, v22, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( a4 != (char *)v31 )
      {
        v23 = v18;
        v18 = 0LL;
        v24 = *(Microsoft::Diagnostics::AsimovConstantEventBuffer **)a4;
        *(_QWORD *)a4 = v23;
        if ( v24 )
        {
          Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(v24);
          operator delete(v24);
        }
      }
      if ( v18 )
      {
        Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v18);
        operator delete((void *)v18);
      }
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(v30);
      result = 2147942512LL;
    }
    else if ( v19 >= 0 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        v31[0] = *(_QWORD *)(v18 + 48) - *(_QWORD *)(v18 + 40);
        v34 = v31;
        v35 = 8;
        v36 = 0;
        v29 = *(_DWORD *)(v18 + 64);
        p_dwLowDateTime = &v29;
        v38 = 4;
        v39 = 0;
        dwLowDateTime = this->dwLowDateTime;
        v40 = &dwLowDateTime;
        v41 = 4;
        v42 = 0;
        v27[0] = *((_BYTE *)v30 + 112);
        v43 = v27;
        v44 = 1;
        v45 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DDDC5, v25, v26, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v18);
      operator delete((void *)v18);
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(v30);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x1E1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v18);
      operator delete((void *)v18);
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(v30);
      result = v20;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1EE,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           v12);
  }
  return result;
}
