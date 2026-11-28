/*
 * XREFs of ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0
 * Callers:
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@Z @ 0x18000D7F4 (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4RingBufferType@23@@.c)
 *     ?AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer@23@PEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@W4RingBufferType@23@@Z @ 0x18000DB70 (-AttemptWriteAndHandleOverflow@CRingBufferEventStore@Diagnostics@Microsoft@@AEAAJAEAVCRingBuffer.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@K@Z @ 0x18000E378 (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x1800218B0 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180021FA0 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180038AF0 (-Clear@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8 (-Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVCAsimovConstantEventBuffer@23@XZ.c)
 *     ??$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800398EC (--$make_unique@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@V.c)
 *     ??R?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x180039994 (--R-$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCAsimovCon.c)
 *     ??1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800399C4 (--1CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::Write(
        Microsoft::Diagnostics::CRingBuffer *this,
        __int64 a2,
        unsigned __int64 *a3,
        const GUID *a4)
{
  unsigned __int64 *v7; // rdi
  _QWORD *v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  bool v15; // di
  __int64 result; // rax
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rcx
  const GUID *v20; // r8
  unsigned int v21; // edi
  unsigned __int64 v22; // rax
  const CHAR *v23; // rdx
  LPCGUID v24; // r8
  LPCGUID v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  int v30; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::CRingBuffer *v32; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+50h] [rbp-A8h] BYREF
  char v35; // [rsp+58h] [rbp-A0h]
  __int64 v36; // [rsp+60h] [rbp-98h]
  _BYTE pData[32]; // [rsp+70h] [rbp-88h] BYREF
  __int64 *v38; // [rsp+90h] [rbp-68h] BYREF
  __int64 v39; // [rsp+98h] [rbp-60h]
  Microsoft::Diagnostics::CRingBuffer **v40; // [rsp+A0h] [rbp-58h]
  __int64 v41; // [rsp+A8h] [rbp-50h]
  Microsoft::Diagnostics::CRingBuffer **v42; // [rsp+B0h] [rbp-48h]
  __int64 v43; // [rsp+B8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v36 = -2LL;
  try
  {
    if ( !a2 )
    {
      v13 = 0LL;
      goto LABEL_27;
    }
    if ( *((_QWORD *)this + 16) >= (unsigned __int64)*((unsigned int *)this + 20)
      || (v7 = (unsigned __int64 *)((char *)this + 96),
          v8 = (_QWORD *)((char *)this + 112),
          *((_QWORD *)this + 14) >= *((_QWORD *)this + 11)) )
    {
      v15 = 0;
      v13 = 0LL;
      goto LABEL_23;
    }
    std::string::append((char *)this + 96, a2 + 8, 0LL, -1LL);
    v9 = v7[3];
    if ( v9 < 0x10 )
      v10 = (unsigned __int64)v7;
    else
      v10 = *v7;
    if ( (unsigned __int64)"\r\n" >= v10
      && (v9 < 0x10 ? (v11 = (unsigned __int64)v7) : (v11 = *v7), v7[2] + v11 > (unsigned __int64)"\r\n") )
    {
      if ( v9 < 0x10 )
        v22 = (unsigned __int64)v7;
      else
        v22 = *v7;
      std::string::append(v7, v7, &asc_18014B770[-v22], 2LL);
    }
    else
    {
      v12 = v7[2];
      if ( -1LL - v12 <= 2 )
        std::_Xlength_error("string too long");
      v13 = v12 + 2;
      if ( v12 == -3LL )
        std::_Xlength_error("string too long");
      if ( v9 >= v13 )
      {
        if ( v12 == -2LL )
        {
          v7[2] = 0LL;
          if ( v9 >= 0x10 )
            v7 = (unsigned __int64 *)*v7;
          *(_BYTE *)v7 = 0;
          goto LABEL_21;
        }
        goto LABEL_15;
      }
      std::string::_Copy(v7);
      if ( v13 )
      {
LABEL_15:
        if ( v7[3] < 0x10 )
          v14 = (unsigned __int64)v7;
        else
          v14 = *v7;
        *(_WORD *)(v7[2] + v14) = *(_WORD *)"\r\n";
        v7[2] = v13;
        if ( v7[3] >= 0x10 )
          v7 = (unsigned __int64 *)*v7;
        *((_BYTE *)v7 + v13) = 0;
      }
    }
    v13 = 0LL;
LABEL_21:
    v15 = ++*((_QWORD *)this + 16) < (unsigned __int64)*((unsigned int *)this + 20) && *v8 < *((_QWORD *)this + 11);
LABEL_23:
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x1000000) != 0
      && (qword_1801CD868 & 0x1000000) == qword_1801CD868 )
    {
      v23 = (const CHAR *)(a2 + 8);
      if ( *(_QWORD *)(a2 + 32) >= 0x10uLL )
        v23 = *(const CHAR **)v23;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v38, v23);
      v30 = *(_DWORD *)this;
      v40 = (Microsoft::Diagnostics::CRingBuffer **)&v30;
      v41 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169FFA, v24, v25, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v15 )
      return 0LL;
LABEL_27:
    if ( !*((_QWORD *)this + 14) )
      return 0LL;
    v32 = this;
    wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&v34, &v32);
    v17 = Microsoft::Diagnostics::CAsimovEventBuffer::Commit((char *)this + 80, pData);
    std::make_unique<Microsoft::Diagnostics::CAsimovConstantEventBuffer,Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
      &v31,
      v17);
    Microsoft::Diagnostics::CAsimovConstantEventBuffer::~CAsimovConstantEventBuffer((Microsoft::Diagnostics::CAsimovConstantEventBuffer *)pData);
    v18 = Microsoft::Diagnostics::CRingBuffer::CommitPreCompressBuffer(
            this,
            *(_BYTE *)v31,
            v31 + 8,
            v31 + 40,
            *(_DWORD *)(v31 + 64));
    v21 = v18;
    if ( v18 != -2147024784 )
    {
      if ( v18 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1CE,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
          (const char *)(unsigned int)v18,
          cData);
        if ( v31 )
          std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v28, v31);
        if ( v35 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v34 + 80));
        return v21;
      }
      else
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          v33 = *(_QWORD *)(v31 + 48) - *(_QWORD *)(v31 + 40);
          v38 = &v33;
          v39 = 8LL;
          LODWORD(v32) = *(_DWORD *)(v31 + 64);
          v40 = &v32;
          v41 = 4LL;
          v30 = *(_DWORD *)this;
          v42 = (Microsoft::Diagnostics::CRingBuffer **)&v30;
          v43 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169F40, v20, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( v31 )
          std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v19, v31);
        if ( v35 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v34 + 80));
        return 0LL;
      }
    }
    if ( (unsigned int)hProvider > 2
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v33 = *(_QWORD *)(v31 + 48) - *(_QWORD *)(v31 + 40);
      v38 = &v33;
      v39 = 8LL;
      v30 = *(_DWORD *)(v31 + 64);
      v40 = (Microsoft::Diagnostics::CRingBuffer **)&v30;
      v41 = 4LL;
      LODWORD(v32) = *(_DWORD *)this;
      v42 = &v32;
      v43 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169F9A, v20, a4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a3 != &v31 )
    {
      v26 = v31;
      v31 = 0LL;
      v27 = *a3;
      *a3 = v26;
      if ( !v27 )
      {
LABEL_66:
        if ( v13 )
          std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v19, v13);
        if ( v35 )
          Microsoft::Diagnostics::CAsimovEventBuffer::Clear((Microsoft::Diagnostics::CAsimovEventBuffer *)(v34 + 80));
        return 2147942512LL;
      }
      std::default_delete<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::operator()(v19, v27);
    }
    v13 = v31;
    goto LABEL_66;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1DA,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
                           (const char *)a4);
  }
  return result;
}
