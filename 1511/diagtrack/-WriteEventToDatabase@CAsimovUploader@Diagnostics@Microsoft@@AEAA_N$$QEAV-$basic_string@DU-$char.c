/*
 * XREFs of ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18003FD3C
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x18004003C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18003FC84 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003FF90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x180087CCC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BF4D4 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 *     ?SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C3FA0 (-SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x1800D2854 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(__int64 a1, __int64 a2, char a3, char a4)
{
  char v6; // bl
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  char v13; // r14
  const unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v16; // rax
  __int64 v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v20; // rax
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  __int128 v25; // [rsp+20h] [rbp-A9h]
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-91h] BYREF
  __int64 v27; // [rsp+40h] [rbp-89h]
  _BYTE v28[8]; // [rsp+48h] [rbp-81h] BYREF
  _BYTE v29[16]; // [rsp+50h] [rbp-79h] BYREF
  __int64 v30; // [rsp+60h] [rbp-69h]
  __int64 v31; // [rsp+68h] [rbp-61h]
  __int128 v32; // [rsp+70h] [rbp-59h] BYREF
  __int64 v33; // [rsp+80h] [rbp-49h]
  __int128 v34; // [rsp+90h] [rbp-39h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-29h]
  _QWORD v36[6]; // [rsp+B0h] [rbp-19h] BYREF

  v27 = -2LL;
  v31 = 15LL;
  v6 = 0;
  v30 = 0LL;
  v29[0] = 0;
  v28[1] = a3;
  v28[0] = a4;
  std::string::operator=(v29, a2);
  if ( (unsigned int)v30 <= 0x40000 )
  {
    v13 = Microsoft::Diagnostics::CRingBufferEventStore::AddData(
            (Microsoft::Diagnostics::CRingBuffer **)xmmword_180176CE0,
            (const struct Microsoft::Diagnostics::UploadData *)v28);
    if ( *(_QWORD *)(a1 + 6776) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v36);
      ++dword_1801771D0;
      *(_QWORD *)&v25 = 2LL;
      WORD4(v25) = 32;
      v32 = v25;
      v33 = 20LL;
      *(_QWORD *)&v25 = 1LL;
      WORD4(v25) = 48;
      v34 = v25;
      v35 = 0LL;
      v14 = (const unsigned __int16 *)(a1 + 6760);
      if ( *(_QWORD *)(a1 + 6784) >= 8uLL )
        v14 = *(const unsigned __int16 **)v14;
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v36,
                   v14,
                   *(_QWORD *)(a1 + 6776));
      v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\AsimovEvent_", 0xDuLL);
      v17 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v16, (__int64)&v34);
      v18 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                           v17,
                                                           (__int64)&v32);
      v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
      v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L"_", 1uLL);
      v21 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v20);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v21, L".defl", 5uLL);
      v22 = v36;
      if ( v36[3] >= 8uLL )
        v22 = (_QWORD *)v36[0];
      Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v22, v29);
      LOBYTE(v23) = 1;
      std::wstring::_Tidy(v36, v23, 0LL);
    }
    v6 = v13;
  }
  else
  {
    v8 = 4096LL;
    if ( *(_QWORD *)(a2 + 16) < 0x1000uLL )
      v8 = *(_QWORD *)(a2 + 16);
    std::string::substr(v29, &v32, v7, v8);
    v9 = Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)&v34, (__int64 *)&v32);
    Microsoft::Diagnostics::CHeartBeat::SetLastInvalidEventSizeOffender(xmmword_180176D20, v9);
    LOBYTE(v10) = 1;
    std::wstring::_Tidy(&v34, v10, 0LL);
    LOBYTE(v11) = 1;
    std::string::_Tidy(&v32, v11, 0LL);
  }
  LOBYTE(v12) = 1;
  std::string::_Tidy(v29, v12, 0LL);
  return v6;
}
