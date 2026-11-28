/*
 * XREFs of ?WriteEventToDatabase@AsimovEventSerializer@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@W4TriggerCategory@@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003D740
 * Callers:
 *     ?PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVIAsimovEvent@23@AEBU_GUID@@2V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@W4StorageBufferType@@PEAVHeartBeat@23@AEAVRingBufferEventStore@23@@Z @ 0x18003B940 (-PersistEvent@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_tr.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180029DE4 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     _TlgCreateSz @ 0x1800349C8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x180038444 (-AddData@RingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003DAC8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 *     ?SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015E460 (-SetLastInvalidEventSizeOffender@HeartBeat@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8,
        Microsoft::Diagnostics::RingBufferEventStore *a9)
{
  char v10; // di
  __int128 *v11; // rdx
  __int64 v12; // rax
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  char v17; // r14
  unsigned int v18; // r15d
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  struct Microsoft::Diagnostics::WideStringStream *v21; // rax
  __int64 v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  Microsoft::Diagnostics::WideStringStream *v24; // rax
  Microsoft::Diagnostics::WideStringStream *v25; // rax
  Microsoft::Diagnostics::WideStringStream *v26; // rax
  _QWORD *v27; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v30; // [rsp+38h] [rbp-C8h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  __int64 v32; // [rsp+50h] [rbp-B0h]
  LPCSTR psz[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i si128; // [rsp+70h] [rbp-90h]
  _BYTE v35[8]; // [rsp+80h] [rbp-80h] BYREF
  __int128 v36; // [rsp+88h] [rbp-78h] BYREF
  _FILETIME v37; // [rsp+98h] [rbp-68h]
  unsigned __int64 v38; // [rsp+A0h] [rbp-60h]
  LPCWSTR pwsz[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v40; // [rsp+C0h] [rbp-40h]
  char v41; // [rsp+C8h] [rbp-38h]
  __int128 v42; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h]
  _QWORD pData[4]; // [rsp+F0h] [rbp-10h] BYREF
  char v45[16]; // [rsp+110h] [rbp+10h] BYREF
  char v46[16]; // [rsp+120h] [rbp+20h] BYREF
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+130h] [rbp+30h]
  __int64 v48; // [rsp+138h] [rbp+38h]

  v32 = -2LL;
  v10 = 0;
  v37 = 0LL;
  v38 = 15LL;
  LOBYTE(v36) = 0;
  pwsz[2] = 0LL;
  v40 = 7LL;
  LOWORD(pwsz[0]) = 0;
  v41 = 4;
  v35[1] = a3;
  v35[0] = a4;
  v35[2] = a5;
  std::string::operator=(&v36, a2);
  std::wstring::operator=(pwsz, a6);
  v41 = a7;
  if ( *(unsigned __int64 *)&v37 <= 0x10000 )
  {
    v17 = Microsoft::Diagnostics::RingBufferEventStore::AddData(
            a9,
            (const struct Microsoft::Diagnostics::UploadData *)v35);
    if ( *(_QWORD *)(a1 + 6784) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pData);
      v18 = dword_18026F020++;
      *(_QWORD *)&v30 = 2LL;
      WORD4(v30) = 32;
      *(_OWORD *)psz = v30;
      si128.m128i_i64[0] = 20LL;
      *(_QWORD *)&v30 = 1LL;
      WORD4(v30) = 48;
      v31 = 0LL;
      v42 = v30;
      v43 = 0LL;
      v19 = (const unsigned __int16 *)(a1 + 6768);
      if ( *(_QWORD *)(a1 + 6792) >= 8uLL )
        v19 = *(const unsigned __int16 **)v19;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)pData,
                   v19,
                   *(_QWORD *)(a1 + 6784));
      v21 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\AsimovEvent_", 0xDuLL);
      v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, (__int64)&v42);
      v23 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                          v22,
                                                          (__int64)psz);
      v24 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v23);
      v25 = Microsoft::Diagnostics::WideStringStream::AppendString(v24, L"_", 1uLL);
      v26 = Microsoft::Diagnostics::WideStringStream::operator<<(v25, v18);
      Microsoft::Diagnostics::WideStringStream::AppendString(v26, L".event", 6uLL);
      v27 = pData;
      if ( pData[3] >= 8uLL )
        v27 = (_QWORD *)pData[0];
      Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v27, &v36);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    v10 = v17;
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOBYTE(psz[0]) = 0;
    v11 = &v36;
    if ( v38 >= 0x10 )
      v11 = (__int128 *)v36;
    std::string::assign((void **)psz, v11, 0x1000uLL);
    if ( a8 )
    {
      v12 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)&v42, (__int64 *)psz, 0xFDE9u);
      Microsoft::Diagnostics::HeartBeat::SetLastInvalidEventSizeOffender(a8, v12);
      std::wstring::_Tidy_deallocate((__int64)&v42);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v13 = (const WCHAR *)pwsz;
      if ( v40 >= 8 )
        v13 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v13);
      v14 = (const CHAR *)psz;
      if ( si128.m128i_i64[1] >= 0x10uLL )
        v14 = psz[0];
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
      SystemTimeAsFileTime = v37;
      p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
      v48 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801DD859, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    std::string::_Tidy_deallocate((__int64)psz);
  }
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  std::string::_Tidy_deallocate((__int64)&v36);
  return v10;
}
