/*
 * XREFs of ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x180038DA8
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18000E6F0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180038B54 (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1K@Z @ 0x1800399F0 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z @ 0x1800856E0 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_J@Z.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  __int64 v6; // rax
  Microsoft::Diagnostics::CWideStringStream *v7; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // rcx
  int UTF8TicketHeader; // eax
  int v17; // edx
  int v19; // [rsp+28h] [rbp-E0h]
  __int128 v20; // [rsp+38h] [rbp-D0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+58h] [rbp-B0h]
  _QWORD v23[5]; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  _QWORD v26[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v27[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v28[4]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v29[6]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+170h] [rbp+68h]

  v23[0] = -2LL;
  LODWORD(v22) = 0;
  if ( !*(_QWORD *)(a1 + 32) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x82,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      v19);
    __debugbreak();
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v29);
    ++dword_1801CF6C0;
    *(_QWORD *)&v20 = 2LL;
    WORD4(v20) = 32;
    v24 = v20;
    v25 = 20LL;
    *(_QWORD *)&v20 = 1LL;
    WORD4(v20) = 48;
    *(_OWORD *)&v23[1] = v20;
    v23[3] = 0LL;
    v4 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, (_QWORD *)(a1 + 128));
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v4,
                 L"\\AsimovBuffer_",
                 0xEuLL);
    v6 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)appended, (__int64)&v23[1]);
    v7 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                        v6,
                                                        (__int64)&v24);
    v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v7);
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L"_", 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v9);
    v10 = std::wstring::wstring((__int64)&v24, v29);
    v11 = (_QWORD *)std::wstring::append(v10, L".defl");
    std::wstring::wstring((__int64)v27, v11);
    std::wstring::_Tidy(&v24, 1, 0LL);
    v12 = std::wstring::wstring((__int64)&v23[1], v29);
    v13 = (_QWORD *)std::wstring::append(v12, L".header");
    std::wstring::wstring((__int64)v26, v13);
    std::wstring::_Tidy(&v23[1], 1, 0LL);
    Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, (__int64)v28);
    v14 = v27;
    if ( v27[3] >= 8uLL )
      v14 = (_QWORD *)v27[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v14, a1 + 16);
    v15 = v26;
    if ( v26[3] >= 8uLL )
      v15 = (_QWORD *)v26[0];
    Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(v15, v28);
    std::string::_Tidy(v28, 1, 0LL);
    std::wstring::_Tidy(v26, 1, 0LL);
    std::wstring::_Tidy(v27, 1, 0LL);
    std::wstring::_Tidy(v29, 1, 0LL);
  }
  UTF8TicketHeader = Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, (__int64)v28);
  LOBYTE(v17) = *(_BYTE *)(a1 + 120);
  Microsoft::Diagnostics::CAsimovConstantEventBuffer::CAsimovConstantEventBuffer(
    a2,
    v17,
    UTF8TicketHeader,
    a1 + 16,
    *(_DWORD *)(a1 + 48));
  std::string::_Tidy(v28, 1, 0LL);
  return a2;
}
