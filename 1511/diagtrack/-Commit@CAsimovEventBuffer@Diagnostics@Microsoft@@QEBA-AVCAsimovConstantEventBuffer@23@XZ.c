/*
 * XREFs of ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x1800180CC
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18003FAF4 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180013268 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180013300 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180017E70 (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@K@Z @ 0x18001AF38 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800365C4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x180087CCC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BF4D4 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  const unsigned __int16 *v4; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v6; // rax
  __int64 v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v10; // rax
  __int64 v11; // rax
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  void *v15; // rax
  __int64 v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  int UTF8TicketHeader; // eax
  int v24; // edx
  __int64 v25; // rdx
  int v27; // [rsp+28h] [rbp-E0h]
  __int128 v28; // [rsp+38h] [rbp-D0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h]
  _QWORD v31[5]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v32[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v33; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v34; // [rsp+B8h] [rbp-50h]
  _BYTE v35[32]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v36[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE Src[48]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v31[0] = -2LL;
  LODWORD(v30) = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x84,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v27);
    __debugbreak();
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
    ++dword_1801771D4;
    *(_QWORD *)&v28 = 2LL;
    WORD4(v28) = 32;
    v33 = v28;
    v34 = 20LL;
    *(_QWORD *)&v28 = 1LL;
    WORD4(v28) = 48;
    *(_OWORD *)&v31[1] = v28;
    v31[3] = 0LL;
    v4 = (const unsigned __int16 *)(a1 + 128);
    if ( *(_QWORD *)(a1 + 152) >= 8uLL )
      v4 = *(const unsigned __int16 **)v4;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)Src,
                 v4,
                 *(_QWORD *)(a1 + 144));
    v6 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\AsimovBuffer_", 0xEuLL);
    v7 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v6, (__int64)&v31[1]);
    v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                        v7,
                                                        (__int64)&v33);
    v9 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v8);
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L"_", 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v10);
    v11 = std::wstring::wstring(&v33, Src);
    v12 = (void *)std::wstring::append(v11, L".defl");
    std::wstring::wstring(v32, v12);
    LOBYTE(v13) = 1;
    std::wstring::_Tidy(&v33, v13, 0LL);
    v14 = std::wstring::wstring(&v31[1], Src);
    v15 = (void *)std::wstring::append(v14, L".header");
    std::wstring::wstring(v36, v15);
    LOBYTE(v16) = 1;
    std::wstring::_Tidy(&v31[1], v16, 0LL);
    Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, (__int64)v35);
    v17 = v32;
    if ( v32[3] >= 8uLL )
      v17 = (_QWORD *)v32[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v17, a1 + 16);
    v18 = v36;
    if ( v36[3] >= 8uLL )
      v18 = (_QWORD *)v36[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v18, v35);
    LOBYTE(v19) = 1;
    std::string::_Tidy(v35, v19, 0LL);
    LOBYTE(v20) = 1;
    std::wstring::_Tidy(v36, v20, 0LL);
    LOBYTE(v21) = 1;
    std::wstring::_Tidy(v32, v21, 0LL);
    LOBYTE(v22) = 1;
    std::wstring::_Tidy(Src, v22, 0LL);
  }
  UTF8TicketHeader = Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, (__int64)v35);
  LOBYTE(v24) = *(_BYTE *)(a1 + 120);
  Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
    a2,
    v24,
    UTF8TicketHeader,
    a1 + 16,
    *(_BYTE *)(a1 + 121),
    *(_DWORD *)(a1 + 48));
  LOBYTE(v25) = 1;
  std::string::_Tidy(v35, v25, 0LL);
  return a2;
}
