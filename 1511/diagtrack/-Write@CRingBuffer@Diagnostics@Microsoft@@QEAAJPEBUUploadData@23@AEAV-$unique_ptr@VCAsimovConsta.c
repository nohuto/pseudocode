/*
 * XREFs of ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001356C (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x1800180CC (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@nstd@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800183A4 (--$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@nstd@@YA-AV-$unique_ptr@.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4TriggerPersistence@@@Z @ 0x18001ED78 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x18003ED94 (-AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@s.c)
 *     ?_Delete@?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007D2DC (-_Delete@-$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U-$default_delete@VCAsi.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007D310 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800B9340 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z @ 0x1800C3D80 (-IncreaseDroppedDbCounter@CHeartBeat@Diagnostics@Microsoft@@QEAAXKW4TriggerPersistence@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Write(
        Microsoft::Diagnostics::CRingBuffer *this,
        char *a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  char *v6; // rbx
  char v7; // r15
  __int64 result; // rax
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  char *v12; // rdx
  __int64 v13; // rbx
  UINT32 cData; // [rsp+20h] [rbp-108h]
  Microsoft::Diagnostics::CRingBuffer *v15; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v16; // [rsp+38h] [rbp-F0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-E8h] BYREF
  int v18; // [rsp+48h] [rbp-E0h] BYREF
  int v19; // [rsp+4Ch] [rbp-DCh] BYREF
  int v20; // [rsp+50h] [rbp-D8h] BYREF
  int v21; // [rsp+54h] [rbp-D4h] BYREF
  int v22; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-C8h] BYREF
  char v24; // [rsp+68h] [rbp-C0h]
  __int64 v25; // [rsp+70h] [rbp-B8h]
  _BYTE pData[32]; // [rsp+80h] [rbp-A8h] BYREF
  __int64 *v27; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-80h]
  Microsoft::Diagnostics::CRingBuffer **v29; // [rsp+B0h] [rbp-78h]
  __int64 v30; // [rsp+B8h] [rbp-70h]
  int *v31; // [rsp+C0h] [rbp-68h]
  __int64 v32; // [rsp+C8h] [rbp-60h]
  int *v33; // [rsp+D0h] [rbp-58h]
  __int64 v34; // [rsp+D8h] [rbp-50h]
  Microsoft::Diagnostics::CRingBuffer **v35; // [rsp+E0h] [rbp-48h]
  __int64 v36; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v25 = -2LL;
  v3 = a3;
  try
  {
    if ( a2 )
    {
      if ( *(_BYTE *)(*((_QWORD *)this + 6) + 41LL) && !*a2 )
      {
        if ( hProvider > 5u )
        {
          v12 = a2 + 8;
          if ( *((_QWORD *)v12 + 3) >= 0x10uLL )
            v12 = *(char **)v12;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v27, v12);
          v18 = *a2;
          v29 = (Microsoft::Diagnostics::CRingBuffer **)&v18;
          v30 = 4LL;
          v19 = a2[1];
          v31 = &v19;
          v32 = 4LL;
          LODWORD(v17) = *(char *)this;
          v33 = (int *)&v17;
          v34 = 4LL;
          LODWORD(v15) = *((char *)this + 1);
          v35 = &v15;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B76E, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        Microsoft::Diagnostics::CHeartBeat::IncreaseDroppedDbCounter(xmmword_180176D20, 1LL, 0LL);
        return 2147942512LL;
      }
      v6 = a2 + 8;
      LOBYTE(a3) = *a2;
      v7 = Microsoft::Diagnostics::CAsimovEventBuffer::AddEvent((char *)this + 64, a2 + 8, a3);
      if ( hProvider > 5u )
      {
        if ( *((_QWORD *)v6 + 3) >= 0x10uLL )
          v6 = *(char **)v6;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v27, v6);
        LODWORD(v15) = *a2;
        v29 = &v15;
        v30 = 4LL;
        LODWORD(v17) = a2[1];
        v31 = (int *)&v17;
        v32 = 4LL;
        v19 = *(char *)this;
        v33 = &v19;
        v34 = 4LL;
        v18 = *((char *)this + 1);
        v35 = (Microsoft::Diagnostics::CRingBuffer **)&v18;
        v36 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B6F6, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v7 )
        return 0LL;
    }
    if ( *((_QWORD *)this + 12) )
    {
      v15 = this;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)&v23, &v15);
      v9 = Microsoft::Diagnostics::CAsimovEventBuffer::Commit((__int64)this + 64, (__int64)pData);
      nstd::make_unique<Microsoft::Diagnostics::CAsimovConstantEventBuffer,Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        &v16,
        v9);
      Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer((Microsoft::Diagnostics::CAsimovConstantEventBuffer *)pData);
      v22 = *(char *)(v16 + 64);
      v20 = *(char *)this;
      v21 = *((char *)this + 1);
      v10 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
              this,
              *(_BYTE *)v16,
              v16 + 8,
              v16 + 40,
              *(_DWORD *)(v16 + 68),
              *(_BYTE *)(v16 + 64));
      v11 = v10;
      if ( v10 == -2147024784 )
      {
        if ( hProvider > 5u )
        {
          v17 = *(_QWORD *)(v16 + 48) - *(_QWORD *)(v16 + 40);
          v27 = &v17;
          v28 = 8LL;
          LODWORD(v15) = *(_DWORD *)(v16 + 68);
          v29 = &v15;
          v30 = 4LL;
          v31 = &v22;
          v32 = 4LL;
          v33 = &v20;
          v34 = 4LL;
          v35 = (Microsoft::Diagnostics::CRingBuffer **)&v21;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B66A, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v3 != &v16 )
        {
          v13 = v16;
          v16 = 0LL;
          if ( v13 != *v3 )
          {
            std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(v3);
            *v3 = v13;
          }
        }
        std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v16);
        if ( v24 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v23 + 64));
        result = 2147942512LL;
      }
      else if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x1E1,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
          (const char *)(unsigned int)v10);
        std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v16);
        if ( v24 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v23 + 64));
        result = v11;
      }
      else
      {
        if ( hProvider > 5u )
        {
          v17 = *(_QWORD *)(v16 + 48) - *(_QWORD *)(v16 + 40);
          v27 = &v17;
          v28 = 8LL;
          LODWORD(v15) = *(_DWORD *)(v16 + 68);
          v29 = &v15;
          v30 = 4LL;
          v31 = &v22;
          v32 = 4LL;
          v33 = &v20;
          v34 = 4LL;
          v35 = (Microsoft::Diagnostics::CRingBuffer **)&v21;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B5E4, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::_Delete(&v16);
        if ( v24 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v23 + 64));
        result = 0LL;
      }
    }
    else
    {
      result = 0LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1ED,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)(unsigned int)v15,
      cData);
    return (unsigned int)v15;
  }
  return result;
}
