/*
 * XREFs of ?Commit@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVCAsimovConstantEventBuffer@23@XZ @ 0x18001EA98
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800212D0 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$u.c)
 * Callees:
 *     ?IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001E8A0 (-IsEmpty@CAsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18001E8BC (-GenerateUTF8TicketHeader@CAsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$ch.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x18001F374 (--0DeflateStream@@QEAA@XZ.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x18001F434 (-Finish@DeflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18001F49C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021E70 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x18002877C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180028850 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180046F4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@1@@Z @ 0x18005C60C (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D2B74 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@K@Z @ 0x1800D2CFC (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@K@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *UTF8TicketHeader; // rax
  char v8; // si
  int v9; // edi
  int v10; // ebx
  const unsigned __int8 *v12; // rdx
  __int64 v13; // rax
  const unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v16; // rax
  __int64 v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  void *v21; // rax
  __int64 v22; // rax
  void *v23; // rax
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+30h] [rbp-D8h]
  __int64 v29; // [rsp+40h] [rbp-C8h]
  __int128 v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  __int64 v34; // [rsp+78h] [rbp-90h]
  _BYTE v35[128]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v36; // [rsp+108h] [rbp+0h] BYREF
  __int64 v37; // [rsp+118h] [rbp+10h]
  _QWORD v38[4]; // [rsp+128h] [rbp+20h] BYREF
  __int128 v39; // [rsp+148h] [rbp+40h] BYREF
  __int64 v40; // [rsp+158h] [rbp+50h]
  _QWORD Src[4]; // [rsp+168h] [rbp+60h] BYREF
  _QWORD v42[4]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v43[48]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v33 = -2LL;
  v34 = a2;
  LODWORD(v32) = 0;
  if ( Microsoft::Diagnostics::CAsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::CAsimovEventBuffer *)a1) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147946706LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x7F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL,
      SystemTimeAsFileTime.dwLowDateTime);
    goto LABEL_12;
  }
  v30 = 0LL;
  v31 = 0LL;
  v5 = *(_QWORD *)(v4 + 152);
  if ( v5 )
  {
    v6 = DeflateStream::Finish(v5, &v36);
    std::vector<unsigned char>::operator=(&v30, v6);
    std::vector<unsigned char>::_Tidy(&v36);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v35);
    v12 = (const unsigned __int8 *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 0x10uLL )
      v12 = *(const unsigned __int8 **)v12;
    DeflateStream::AddData((DeflateStream *)v35, v12, *(_QWORD *)(a1 + 136));
    v13 = DeflateStream::Finish(v35, &v36);
    std::vector<unsigned char>::operator=(&v30, v13);
    std::vector<unsigned char>::_Tidy(&v36);
    DeflateStream::~DeflateStream((DeflateStream *)v35);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
LABEL_12:
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v43);
    ++dword_18024C9B0;
    SystemTimeAsFileTime_8[0] = (_FILETIME)2LL;
    LOWORD(SystemTimeAsFileTime_8[1].dwLowDateTime) = 32;
    v36 = *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
    v37 = 20LL;
    SystemTimeAsFileTime_8[0] = (_FILETIME)1LL;
    LOWORD(SystemTimeAsFileTime_8[1].dwLowDateTime) = 48;
    v29 = 0LL;
    v39 = *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
    v40 = 0LL;
    v14 = (const unsigned __int16 *)(a1 + 168);
    if ( *(_QWORD *)(a1 + 192) >= 8uLL )
      v14 = *(const unsigned __int16 **)v14;
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v43,
                 v14,
                 *(_QWORD *)(a1 + 184));
    v16 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\AsimovBuffer_", 0xEuLL);
    v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(v16, &v39);
    v18 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v17, &v36);
    v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v18);
    v20 = Microsoft::Diagnostics::CWideStringStream::AppendString(v19, L"_", 1uLL);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v20);
    v21 = (void *)std::wstring::wstring(&v36, v43);
    v22 = std::wstring::append(v21, L".defl");
    std::wstring::wstring(v38, v22);
    std::wstring::_Tidy_deallocate_only(&v36);
    v23 = (void *)std::wstring::wstring(&v39, v43);
    v24 = std::wstring::append(v23, L".header");
    std::wstring::wstring(v42, v24);
    std::wstring::_Tidy_deallocate_only(&v39);
    Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, Src);
    std::string::append(Src, "\r\n", 2uLL);
    std::to_string(&v36, *(unsigned __int8 *)(a1 + 160));
    std::string::append(Src);
    std::string::_Tidy_deallocate_only(&v36);
    v25 = v38;
    if ( v38[3] >= 8uLL )
      v25 = (_QWORD *)v38[0];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v25, a1 + 120);
    v26 = v42;
    if ( v42[3] >= 8uLL )
      v26 = (_QWORD *)v42[0];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v26, Src);
    std::string::_Tidy_deallocate_only(Src);
    std::wstring::_Tidy_deallocate_only(v42);
    std::wstring::_Tidy_deallocate_only(v38);
    std::wstring::_Tidy_deallocate_only(v43);
  }
  UTF8TicketHeader = Microsoft::Diagnostics::CAsimovEventBuffer::GenerateUTF8TicketHeader(a1, v38);
  v8 = *(_BYTE *)(a1 + 160);
  v9 = *(_DWORD *)(a1 + 24);
  v10 = *(_DWORD *)(a1 + 16);
  *(_BYTE *)a2 = *(_BYTE *)(a1 + 96);
  std::string::string(a2 + 8, UTF8TicketHeader);
  *(_OWORD *)(a2 + 40) = v30;
  *(_QWORD *)(a2 + 56) = v31;
  v30 = 0LL;
  v31 = 0LL;
  *(_DWORD *)(a2 + 64) = v10;
  *(_DWORD *)(a2 + 68) = v9;
  *(_BYTE *)(a2 + 72) = v8;
  SystemTimeAsFileTime = (_FILETIME)(a2 + 80);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    a2 + 80,
    a1 + 104);
  std::string::_Tidy_deallocate_only(v38);
  std::vector<unsigned char>::_Tidy(&v30);
  return a2;
}
