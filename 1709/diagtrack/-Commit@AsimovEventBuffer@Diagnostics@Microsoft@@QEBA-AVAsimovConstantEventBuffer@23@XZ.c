/*
 * XREFs of ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x180043FF0
 * Callers:
 *     ?Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1800421C0 (-Write@RingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@PEBW4StorageBufferType@@AEAV-$un.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003DAC8 (-WriteUTF8StringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$cha.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4 (--1DeflateStream@@QEAA@XZ.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEADX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEAD0AEBV?$allocator@D@1@@Z @ 0x180043170 (--$-0PEADX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEAD0AEBV-$allocato.c)
 *     ??$?0U?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAU?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@1@@Z @ 0x1800431BC (--$-0U-$_Wrap_alloc@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??$_UIntegral_to_buff@DK@std@@YAPEADPEADK@Z @ 0x180043A14 (--$_UIntegral_to_buff@DK@std@@YAPEADPEADK@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180043AD4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0DeflateStream@@QEAA@XZ @ 0x180043C34 (--0DeflateStream@@QEAA@XZ.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x180043D24 (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@EV?$allocator@E@std@@@std@@XZ @ 0x1800444D0 (-Finish@DeflateStream@@QEAA-AV-$vector@EV-$allocator@E@std@@@std@@XZ.c)
 *     ?GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18004452C (-GenerateUTF8TicketHeader@AsimovEventBuffer@Diagnostics@Microsoft@@AEBA-AV-$basic_string@DU-$cha.c)
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180044854 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180044A44 (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::AsimovEventBuffer::Commit(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  const unsigned __int8 *v6; // rdx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  struct Microsoft::Diagnostics::WideStringStream *v12; // rax
  __int64 v13; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  const void **v17; // rax
  const void **v18; // rax
  _BYTE *v19; // rax
  const WCHAR *v20; // rcx
  const WCHAR *v21; // rcx
  char v22; // si
  int v23; // edi
  int v24; // ebx
  _FILETIME SystemTimeAsFileTime; // [rsp+28h] [rbp-E0h] BYREF
  _FILETIME SystemTimeAsFileTime_8[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h]
  __int64 v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+58h] [rbp-B0h]
  _BYTE v31[128]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v32; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-10h]
  _QWORD v34[4]; // [rsp+108h] [rbp+0h] BYREF
  __int128 v35; // [rsp+128h] [rbp+20h] BYREF
  __int64 v36; // [rsp+138h] [rbp+30h]
  _BYTE Src[32]; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v38[4]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v39[48]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v40; // [rsp+1B8h] [rbp+B0h]
  __int64 v41; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v29 = -2LL;
  v30 = a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty((Microsoft::Diagnostics::AsimovEventBuffer *)a1) )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147946706LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      116LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventbuffer.cpp",
      (const char *)0x800710D2LL);
    __debugbreak();
  }
  *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = 0LL;
  v28 = 0LL;
  v5 = *(_QWORD *)(v4 + 104);
  if ( v5 )
  {
    v8 = (_QWORD *)DeflateStream::Finish(v5, &v32);
    std::vector<unsigned char>::operator=(SystemTimeAsFileTime_8, v8);
    std::vector<enum StorageBufferType>::_Tidy((__int64)&v32);
  }
  else
  {
    DeflateStream::DeflateStream((DeflateStream *)v31);
    v6 = (const unsigned __int8 *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 96) >= 0x10uLL )
      v6 = *(const unsigned __int8 **)v6;
    DeflateStream::AddData((DeflateStream *)v31, v6, *(_QWORD *)(a1 + 88));
    v7 = (_QWORD *)DeflateStream::Finish(v31, &v32);
    std::vector<unsigned char>::operator=(SystemTimeAsFileTime_8, v7);
    std::vector<enum StorageBufferType>::_Tidy((__int64)&v32);
    DeflateStream::~DeflateStream((DeflateStream *)v31);
  }
  if ( *(_QWORD *)(a1 + 136) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v39);
    v9 = dword_18026F024++;
    *(_QWORD *)&v40 = 2LL;
    WORD4(v40) = 32;
    v32 = v40;
    v33 = 20LL;
    *(_QWORD *)&v40 = 1LL;
    WORD4(v40) = 48;
    v41 = 0LL;
    v35 = v40;
    v36 = 0LL;
    v10 = (const unsigned __int16 *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) >= 8uLL )
      v10 = *(const unsigned __int16 **)v10;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)v39,
                 v10,
                 *(_QWORD *)(a1 + 136));
    v12 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\AsimovBuffer_", 0xEuLL);
    v13 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v12, (__int64)&v35);
    v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                        v13,
                                                        (__int64)&v32);
    v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
    v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"_", 1uLL);
    Microsoft::Diagnostics::WideStringStream::operator<<(v16, v9);
    v17 = (const void **)std::wstring::wstring((__int64)&v32);
    std::wstring::append(v17, L".defl", 5uLL);
    std::wstring::wstring((__int64)v34);
    std::wstring::_Tidy_deallocate((__int64)&v32);
    v18 = (const void **)std::wstring::wstring((__int64)&v35);
    std::wstring::append(v18, L".header", 7uLL);
    std::wstring::wstring((__int64)v38);
    std::wstring::_Tidy_deallocate((__int64)&v35);
    Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, Src);
    std::string::append(Src);
    v19 = (_BYTE *)std::_UIntegral_to_buff<char,unsigned long>((__int64)&v41 + 5, *(unsigned __int8 *)(a1 + 112));
    std::string::string((__int64)&v32, v19, (_BYTE *)&v41 + 5);
    std::string::append(Src);
    std::string::_Tidy_deallocate((__int64)&v32);
    v20 = (const WCHAR *)v34;
    if ( v34[3] >= 8uLL )
      v20 = (const WCHAR *)v34[0];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v20, a1 + 72);
    v21 = (const WCHAR *)v38;
    if ( v38[3] >= 8uLL )
      v21 = (const WCHAR *)v38[0];
    Microsoft::Diagnostics::Utils::FileSystem::WriteUTF8StringToFile(v21, (__int64)Src);
    std::string::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v38);
    std::wstring::_Tidy_deallocate((__int64)v34);
    std::wstring::_Tidy_deallocate((__int64)v39);
  }
  Microsoft::Diagnostics::AsimovEventBuffer::GenerateUTF8TicketHeader(a1, v34);
  v22 = *(_BYTE *)(a1 + 112);
  v23 = *(_DWORD *)(a1 + 24);
  v24 = *(_DWORD *)(a1 + 16);
  *(_BYTE *)a2 = *(_BYTE *)(a1 + 48);
  std::string::string(a2 + 8);
  *(_OWORD *)(a2 + 40) = *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime;
  *(_QWORD *)(a2 + 56) = v28;
  *(_OWORD *)&SystemTimeAsFileTime_8[0].dwLowDateTime = 0LL;
  v28 = 0LL;
  *(_DWORD *)(a2 + 64) = v24;
  *(_DWORD *)(a2 + 68) = v23;
  *(_BYTE *)(a2 + 72) = v22;
  SystemTimeAsFileTime = (_FILETIME)(a2 + 80);
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>::_Tree<std::_Tmap_traits<std::wstring,unsigned long,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned long>>,0>>(
    a2 + 80,
    a1 + 56);
  std::string::_Tidy_deallocate((__int64)v34);
  std::vector<enum StorageBufferType>::_Tidy((__int64)SystemTimeAsFileTime_8);
  return a2;
}
