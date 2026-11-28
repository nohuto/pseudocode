/*
 * XREFs of ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x18005C074
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18002110C (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1A0C (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021E70 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEBEX@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0AEBV?$allocator@E@1@@Z @ 0x180021EBC (--$-0PEBEX@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0AEBV-$allocator@E@1@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180021F48 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180028464 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x1800285CC (--$-0PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBE0AEBV-$allocato.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x180032038 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKPEBEKAEAK@Z @ 0x18005C288 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKPEBEKAEAK@Z.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18005C4B8 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-_ea_18005C4B8.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBEKKAEAK@Z @ 0x18005CB38 (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        __m128i *a1,
        unsigned int a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7,
        _DWORD *a8)
{
  unsigned int v8; // r15d
  _QWORD *v10; // r12
  unsigned int v11; // ebx
  __m128i v12; // xmm2
  char v13; // al
  unsigned int v14; // eax
  unsigned int v15; // esi
  unsigned int v16; // r13d
  unsigned int v17; // edi
  const unsigned __int8 *v19; // r12
  __int64 v20; // r15
  unsigned int v21; // ebx
  unsigned int v22; // edi
  _QWORD *v23; // rax
  int v24; // [rsp+28h] [rbp-D9h]
  unsigned int v25[2]; // [rsp+38h] [rbp-C9h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C1h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B1h]
  __int64 v28; // [rsp+58h] [rbp-A9h]
  __int64 v29[5]; // [rsp+60h] [rbp-A1h] BYREF
  unsigned int v30[4]; // [rsp+88h] [rbp-79h]
  __int16 v31; // [rsp+98h] [rbp-69h]
  CHAR v32[32]; // [rsp+A0h] [rbp-61h] BYREF
  CHAR MultiByteStr[32]; // [rsp+C0h] [rbp-41h] BYREF
  _QWORD v34[4]; // [rsp+E0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+3Fh]

  v28 = -2LL;
  v8 = a2;
  v25[1] = a2;
  v26 = a6;
  v10 = a7;
  v27 = (__int64)a7;
  v11 = 34;
  if ( a2 < 0x22 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x417,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v24);
    __debugbreak();
  }
  v12 = a1[1];
  *(__m128i *)v30 = v12;
  v31 = a1[2].m128i_i16[0];
  v13 = v31;
  *a8 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 12));
  *a3 = v13;
  *a4 = HIBYTE(v31);
  v14 = _mm_cvtsi128_si32(v12);
  if ( v14 )
  {
    v11 = v14 + 34;
    if ( v14 + 34 > a2 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x425,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v24);
      __debugbreak();
    }
    std::string::string((__int64)v32, &a1[2].m128i_i8[2], &a1[2].m128i_i8[v14 + 2]);
    std::string::operator=(a5, (__int64)v32);
    std::string::_Tidy_deallocate_only((__int64)v32);
  }
  v15 = v30[1];
  v16 = v30[1] + v11;
  if ( v30[1] + v11 > v8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x42E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v24);
    __debugbreak();
  }
  if ( v30[1] )
  {
    v19 = &a1->m128i_u8[v11];
    v25[0] = 0;
    v20 = v26;
    do
    {
      v21 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32(v19, v15, v25);
      v22 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32(v19, v15, v25);
      Microsoft::Diagnostics::Utils::General::DeserializeString(
        (unsigned int)MultiByteStr,
        (_DWORD)v19,
        v15,
        v21,
        (__int64)v25);
      v23 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString(v34, MultiByteStr, 0xFDE9u);
      std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(v20, &v26, v23);
      *(_DWORD *)(v26 + 64) = v22;
      std::wstring::_Tidy_deallocate_only((__int64)v34);
      std::string::_Tidy_deallocate_only((__int64)MultiByteStr);
    }
    while ( v25[0] < v15 );
    v8 = v25[1];
    if ( v15 != v25[0] )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x43C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v24);
      __debugbreak();
    }
    v11 = v16;
    v10 = (_QWORD *)v27;
  }
  v17 = v30[2] + v11;
  if ( v30[2] + v11 > v8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x442,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v24);
    JUMPOUT(0x1800BD3E6LL);
  }
  std::vector<unsigned char>::vector<unsigned char>(v29, &a1->m128i_i8[v11], &a1->m128i_i8[v11 + v30[2]]);
  std::vector<unsigned char>::operator=(v10, v29);
  std::vector<unsigned char>::_Tidy((__int64)v29);
  return v17;
}
