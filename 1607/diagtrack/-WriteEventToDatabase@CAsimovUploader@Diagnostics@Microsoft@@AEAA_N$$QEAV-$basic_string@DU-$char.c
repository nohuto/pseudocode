/*
 * XREFs of ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_N$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C96C
 * Callers:
 *     ?PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@AEAVCHeartBeat@23@AEAVCRingBufferEventStore@23@@Z @ 0x18007C83C (-PersistEvent@CAsimovUploader@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x180009D98 (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z @ 0x18000DBF0 (-AddData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NAEBUUploadData@23@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800855B4 (-SetLastInvalidEventSizeOffender@CHeartBeat@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$c.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800856E0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 *     ?substr@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV12@_K0@Z @ 0x180088DC4 (-substr@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV12@_K0@Z.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase(
        __int64 a1,
        __int64 a2,
        char a3,
        char a4,
        __int64 a5,
        Microsoft::Diagnostics::CRingBufferEventStore *a6)
{
  char v8; // si
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  char v12; // r15
  __int64 *v13; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v15; // rax
  Microsoft::Diagnostics::CWideStringStream *v16; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  __int64 *v20; // rcx
  __int128 v22; // [rsp+20h] [rbp-B9h]
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp-A1h] BYREF
  __int64 v24; // [rsp+40h] [rbp-99h]
  _BYTE v25[8]; // [rsp+48h] [rbp-91h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-89h] BYREF
  __int64 v27; // [rsp+60h] [rbp-79h]
  __int64 v28; // [rsp+68h] [rbp-71h]
  __int128 v29; // [rsp+70h] [rbp-69h] BYREF
  __int64 v30; // [rsp+80h] [rbp-59h]
  __int128 v31; // [rsp+90h] [rbp-49h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-39h]
  __int64 v33[6]; // [rsp+B0h] [rbp-29h] BYREF

  v24 = -2LL;
  v28 = 15LL;
  v8 = 0;
  v27 = 0LL;
  LOBYTE(v26[0]) = 0;
  v25[1] = a3;
  v25[0] = a4;
  std::string::operator=((__int64)v26, a2);
  if ( (unsigned int)v27 <= 0x40000 )
  {
    v12 = Microsoft::Diagnostics::CRingBufferEventStore::AddData(
            a6,
            (const struct Microsoft::Diagnostics::UploadData *)v25);
    if ( *(_QWORD *)(a1 + 7688) )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v33);
      ++dword_1801CEBB8;
      *(_QWORD *)&v22 = 2LL;
      WORD4(v22) = 32;
      v29 = v22;
      v30 = 20LL;
      *(_QWORD *)&v22 = 1LL;
      WORD4(v22) = 48;
      v31 = v22;
      v32 = 0LL;
      v13 = Microsoft::Diagnostics::CWideStringStream::operator<<(v33, (_QWORD *)(a1 + 7672));
      appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                   (Microsoft::Diagnostics::CWideStringStream *)v13,
                   L"\\AsimovEvent_",
                   0xDuLL);
      v15 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)appended, (__int64)&v31);
      v16 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                           v15,
                                                           (__int64)&v29);
      v17 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v16);
      v18 = Microsoft::Diagnostics::CWideStringStream::AppendString(v17, L"_", 1uLL);
      v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L".defl", 5uLL);
      v20 = v33;
      if ( v33[3] >= 8uLL )
        v20 = (__int64 *)v33[0];
      Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v20, v26);
      std::wstring::_Tidy(v33, 1, 0LL);
    }
    v8 = v12;
  }
  else
  {
    v10 = 4096LL;
    if ( *(_QWORD *)(a2 + 16) < 0x1000uLL )
      v10 = *(_QWORD *)(a2 + 16);
    std::string::substr(v26, &v29, v9, v10);
    v11 = Microsoft::Diagnostics::Utils::MultiByteStringToWideString((__int64)&v31, (__int64 *)&v29, 0xFDE9u);
    Microsoft::Diagnostics::CHeartBeat::SetLastInvalidEventSizeOffender(a5, v11);
    std::wstring::_Tidy(&v31, 1, 0LL);
    std::string::_Tidy(&v29, 1, 0LL);
  }
  std::string::_Tidy(v26, 1, 0LL);
  return v8;
}
