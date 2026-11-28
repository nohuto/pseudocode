/*
 * XREFs of ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180084AC8
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000EA44 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@W4RingBufferType@12@KKKAEBV-$basic_.c)
 * Callees:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18000E2C0 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAK@Z @ 0x180039B54 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$make_unique@$$BY0A@E@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x180043260 (--$make_unique@$$BY0A@E@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K@Z.c)
 *     crc32 @ 0x180043810 (crc32.c)
 *     _TlgKeywordOn @ 0x18004F978 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData(
        Microsoft::Diagnostics::CRingBuffer *this,
        __int64 a2,
        __int64 a3,
        const GUID *a4)
{
  unsigned int v5; // esi
  const GUID *v6; // r8
  const GUID *v7; // r8
  unsigned int v8; // edi
  const GUID *v9; // r8
  __int64 v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  unsigned int v13; // r14d
  const GUID *v14; // r8
  const GUID *v15; // r8
  char v16[4]; // [rsp+30h] [rbp-138h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-134h] BYREF
  int v18; // [rsp+38h] [rbp-130h] BYREF
  int WrappedFromOffset; // [rsp+3Ch] [rbp-12Ch] BYREF
  int v20; // [rsp+40h] [rbp-128h] BYREF
  int v21; // [rsp+44h] [rbp-124h] BYREF
  void *Block[2]; // [rsp+48h] [rbp-120h] BYREF
  unsigned __int8 v23[8]; // [rsp+58h] [rbp-110h] BYREF
  int v24; // [rsp+60h] [rbp-108h] BYREF
  int v25; // [rsp+64h] [rbp-104h] BYREF
  int v26; // [rsp+68h] [rbp-100h] BYREF
  int v27; // [rsp+6Ch] [rbp-FCh] BYREF
  unsigned int v28; // [rsp+70h] [rbp-F8h] BYREF
  char v29; // [rsp+74h] [rbp-F4h] BYREF
  _QWORD v30[5]; // [rsp+78h] [rbp-F0h] BYREF
  __int128 pData; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-B8h]
  int *p_WrappedFromOffset; // [rsp+C0h] [rbp-A8h]
  __int64 v34; // [rsp+C8h] [rbp-A0h]
  int *v35; // [rsp+D0h] [rbp-98h]
  __int64 v36; // [rsp+D8h] [rbp-90h]
  _BYTE v37[32]; // [rsp+E0h] [rbp-88h] BYREF
  unsigned int *v38; // [rsp+100h] [rbp-68h]
  __int64 v39; // [rsp+108h] [rbp-60h]
  unsigned int *v40; // [rsp+110h] [rbp-58h]
  __int64 v41; // [rsp+118h] [rbp-50h]
  int *v42; // [rsp+120h] [rbp-48h]
  __int64 v43; // [rsp+128h] [rbp-40h]
  int *v44; // [rsp+130h] [rbp-38h]
  __int64 v45; // [rsp+138h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  Block[1] = (void *)-2LL;
  try
  {
    v13 = *((_DWORD *)this + 9);
    v18 = 0;
    v17 = 0;
    v5 = *((_DWORD *)this + 11) - *((_DWORD *)this + 10);
    while ( 1 )
    {
      if ( v17 >= v5 )
        goto LABEL_32;
      WrappedFromOffset = Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v13, v23, 0x1Du);
      if ( WrappedFromOffset < 0 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v34 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169E18, v6, a4, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        goto LABEL_32;
      }
      a4 = (const GUID *)(unsigned int)(v18 + *((_DWORD *)this + 13));
      if ( v25 != (_DWORD)a4 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &v25;
          v34 = 4LL;
          v20 = (int)a4;
          v35 = &v20;
          v36 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169DA1, v7, a4, 4u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
        goto LABEL_32;
      }
      if ( (unsigned int)(v27 - 1) > 0x3FFFF || v28 > 0x1F4 || v29 && !v26 )
        break;
      v8 = v26 + v27 + 29;
      std::make_unique<unsigned char [0]>(Block, v8);
      WrappedFromOffset = Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(
                            this,
                            v13,
                            (unsigned __int8 *)Block[0],
                            v8);
      if ( WrappedFromOffset < 0 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          p_WrappedFromOffset = &WrappedFromOffset;
          v34 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169CC2, v9, a4, 3u, (EVENT_DATA_DESCRIPTOR *)&pData);
        }
LABEL_19:
        if ( Block[0] )
          operator delete(Block[0]);
        goto LABEL_32;
      }
      v16[0] = 0;
      v30[3] = 15LL;
      v30[2] = 0LL;
      LOBYTE(v30[0]) = 0;
      pData = 0LL;
      v32 = 0LL;
      v20 = 0;
      Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        (__int128 *)Block[0],
        v8,
        v16,
        (__int64)v30,
        (__int64)&pData,
        &v20);
      v21 = crc32(v10, (char *)pData, DWORD2(pData) - (int)pData);
      if ( v21 != v24 )
      {
        if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        {
          v38 = (unsigned int *)&v24;
          v39 = 4LL;
          v40 = (unsigned int *)&v21;
          v41 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169C60, v11, v12, 4u, (EVENT_DATA_DESCRIPTOR *)v37);
        }
        std::vector<unsigned char>::_Tidy((__int64)&pData);
        std::string::_Tidy(v30, 1, 0LL);
        goto LABEL_19;
      }
      ++v18;
      v17 += v8;
      v13 = (v8 + v13) % *((_DWORD *)this + 11);
      std::vector<unsigned char>::_Tidy((__int64)&pData);
      std::string::_Tidy(v30, 1, 0LL);
      if ( Block[0] )
        operator delete(Block[0]);
    }
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = (unsigned int *)&v27;
      v39 = 4LL;
      v40 = &v28;
      v41 = 4LL;
      v42 = (int *)&v29;
      v43 = 1LL;
      v44 = &v26;
      v45 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169D11, v14, a4, 6u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
LABEL_32:
    *((_DWORD *)this + 10) += v17;
    *((_DWORD *)this + 13) += v18;
    *((_DWORD *)this + 9) = v13;
    if ( (unsigned int)hProvider > 3 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v38 = &v17;
      v39 = 4LL;
      v40 = (unsigned int *)&v18;
      v41 = 4LL;
      v21 = *(_DWORD *)this;
      v42 = &v21;
      v43 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180169BF5, v15, a4, 5u, (EVENT_DATA_DESCRIPTOR *)v37);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x34D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)a4);
  }
}
