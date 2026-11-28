/*
 * XREFs of ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D6244
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180012C30 (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KKKAEBV-$basi.c)
 * Callees:
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z @ 0x18001E324 (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJKPEAEK@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$make_unique@$$BY0A@E@nstd@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@_K@Z @ 0x18004633C (--$make_unique@$$BY0A@E@nstd@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@std@@_K.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     crc32 @ 0x180076CD0 (crc32.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData(Microsoft::Diagnostics::CRingBuffer *this)
{
  _DWORD *v2; // rax
  unsigned int v3; // r14d
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // esi
  wil *v8; // rcx
  unsigned int v9; // eax
  char v10; // [rsp+40h] [rbp-108h] BYREF
  char v11[3]; // [rsp+41h] [rbp-107h] BYREF
  unsigned int v12; // [rsp+44h] [rbp-104h] BYREF
  int v13; // [rsp+48h] [rbp-100h] BYREF
  unsigned __int8 *v14; // [rsp+50h] [rbp-F8h] BYREF
  __int32 v15; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v16; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v17; // [rsp+70h] [rbp-D8h]
  __int64 v18; // [rsp+78h] [rbp-D0h]
  unsigned __int8 v19[4]; // [rsp+80h] [rbp-C8h] BYREF
  int v20; // [rsp+84h] [rbp-C4h]
  int v21; // [rsp+88h] [rbp-C0h]
  int v22; // [rsp+8Ch] [rbp-BCh]
  unsigned int v23; // [rsp+90h] [rbp-B8h]
  char v24; // [rsp+95h] [rbp-B3h]
  void *v25[5]; // [rsp+98h] [rbp-B0h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-88h] BYREF
  unsigned int *v27; // [rsp+E0h] [rbp-68h]
  __int64 v28; // [rsp+E8h] [rbp-60h]
  int *v29; // [rsp+F0h] [rbp-58h]
  __int64 v30; // [rsp+F8h] [rbp-50h]
  __int32 *v31; // [rsp+100h] [rbp-48h]
  __int64 v32; // [rsp+108h] [rbp-40h]
  unsigned __int8 **v33; // [rsp+110h] [rbp-38h]
  __int64 v34; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v18 = -2LL;
  try
  {
    v2 = (_DWORD *)*((_QWORD *)this + 6);
    v7 = v2[5];
    v13 = 0;
    v12 = 0;
    v3 = v2[7] - v2[6];
    while ( v12 < v3
         && (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v7, v19, 0x16u) >= 0
         && v20 == v13 + *(_DWORD *)(*((_QWORD *)this + 6) + 36LL)
         && (unsigned int)(v22 - 1) <= 0x3FFFF
         && v23 <= 0x1F4
         && (!v24 || v21) )
    {
      v4 = v21 + v22 + 22;
      nstd::make_unique<unsigned char [0]>(&v14, v4);
      if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v7, v14, v4) < 0 )
        goto LABEL_10;
      v10 = 0;
      v25[3] = (void *)15;
      v25[2] = 0LL;
      LOBYTE(v25[0]) = 0;
      v16 = 0LL;
      v17 = 0LL;
      v15 = 0;
      v11[0] = -1;
      Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        (__m128i *)v14,
        v4,
        &v10,
        (__int64)v25,
        (__int64)&v16,
        &v15,
        v11);
      v6 = crc32(v5, (char *)v16, DWORD2(v16) - (int)v16);
      if ( v6 != *(_DWORD *)v19 )
      {
        std::vector<unsigned char>::_Tidy((__int64)&v16);
        std::string::_Tidy(v25, 1, 0LL);
LABEL_10:
        operator delete[](v14);
        break;
      }
      ++v13;
      v12 += v4;
      v7 = (v4 + v7) % *(_DWORD *)(*((_QWORD *)this + 6) + 28LL);
      std::vector<unsigned char>::_Tidy((__int64)&v16);
      std::string::_Tidy(v25, 1, 0LL);
      operator delete[](v14);
    }
    *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) += v12;
    v8 = (wil *)*((_QWORD *)this + 6);
    *((_DWORD *)v8 + 9) += v13;
    *(_DWORD *)(*((_QWORD *)this + 6) + 20LL) = v7;
    if ( hProvider > 5u )
    {
      v27 = &v12;
      v28 = 4LL;
      v29 = &v13;
      v30 = 4LL;
      v15 = *(char *)this;
      v31 = &v15;
      v32 = 4LL;
      LODWORD(v14) = *((char *)this + 1);
      v33 = &v14;
      v34 = 4LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012B3BA, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v8);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x38F,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v9);
  }
}
