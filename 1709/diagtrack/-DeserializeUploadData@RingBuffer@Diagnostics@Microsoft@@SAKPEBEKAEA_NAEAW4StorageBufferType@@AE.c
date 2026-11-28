/*
 * XREFs of ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144
 * Callers:
 *     ?Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180040C98 (-Read@RingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180041394 (-RecoverDirtyHeaderData@RingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180029E40 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy@?$vector@W4StorageBufferType@@V?$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ @ 0x180039E64 (-_Tidy@-$vector@W4StorageBufferType@@V-$allocator@W4StorageBufferType@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003AF40 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@6@K@Z @ 0x18003B644 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ??$?0PEBEX@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBE0AEBV?$allocator@D@1@@Z @ 0x18003DEA0 (--$-0PEBEX@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBE0AEBV-$allocato.c)
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003E5FC (--$_Range_construct_or_tidy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator.c)
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18003EA10 (--$_Try_emplace@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$V@-$map@V-$basic.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F9C0 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?DeserializeString@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBEKKAEAK@Z @ 0x18003FFA4 (-DeserializeString@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@st.c)
 *     ?DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKPEBEKAEAK@Z @ 0x1800400A8 (-DeserializeUInt32@General@Utils@Diagnostics@Microsoft@@SAKPEBEKAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::RingBuffer::DeserializeUploadData(
        __m128i *a1,
        unsigned int a2,
        _BYTE *a3,
        _BYTE *a4,
        _OWORD *a5,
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
  const unsigned __int8 *v17; // r12
  __int64 **v18; // r15
  unsigned int v19; // ebx
  int v20; // edi
  __int64 v21; // rax
  unsigned int v22; // edi
  unsigned int v24; // [rsp+38h] [rbp-B9h] BYREF
  unsigned int v25; // [rsp+3Ch] [rbp-B5h]
  unsigned int v26[4]; // [rsp+40h] [rbp-B1h] BYREF
  __int64 v27; // [rsp+50h] [rbp-A1h]
  __int64 v28; // [rsp+58h] [rbp-99h]
  __int64 v29; // [rsp+60h] [rbp-91h]
  unsigned int v30[4]; // [rsp+78h] [rbp-79h]
  __int16 v31; // [rsp+88h] [rbp-69h]
  _BYTE v32[32]; // [rsp+90h] [rbp-61h] BYREF
  __int64 v33[4]; // [rsp+B0h] [rbp-41h] BYREF
  _BYTE v34[32]; // [rsp+D0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+3Fh]

  v29 = -2LL;
  v8 = a2;
  v25 = a2;
  *(_QWORD *)v26 = a6;
  v10 = a7;
  v28 = (__int64)a7;
  v11 = 34;
  if ( a2 < 0x22 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1033LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL);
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
        1047LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    std::string::string((__int64)v32, (__int64)a1[2].m128i_i64 + 2, (__int64)a1[2].m128i_i64 + v14 + 2);
    std::string::operator=(a5, (__int64)v32);
    std::string::_Tidy_deallocate((__int64)v32);
  }
  v15 = v30[1];
  v16 = v30[1] + v11;
  if ( v30[1] + v11 > v8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1056LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  if ( v30[1] )
  {
    v17 = &a1->m128i_u8[v11];
    v24 = 0;
    v18 = *(__int64 ***)v26;
    do
    {
      v19 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32(v17, v15, &v24);
      v20 = Microsoft::Diagnostics::Utils::General::DeserializeUInt32(v17, v15, &v24);
      Microsoft::Diagnostics::Utils::General::DeserializeString((__int64)v33, (__int64)v17, v15, v19, &v24);
      v21 = Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v34, v33, 0xFDE9u);
      std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring,>(v18, (__int64)v26, v21);
      *(_DWORD *)(*(_QWORD *)v26 + 64LL) = v20;
      std::wstring::_Tidy_deallocate((__int64)v34);
      std::string::_Tidy_deallocate((__int64)v33);
    }
    while ( v24 < v15 );
    v8 = v25;
    if ( v15 != v24 )
    {
      if ( wil::details::g_pfnOriginateCallback )
        wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        1070LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    v11 = v16;
    v10 = (_QWORD *)v28;
  }
  v22 = v30[2] + v11;
  if ( v30[2] + v11 > v8 )
  {
    if ( wil::details::g_pfnOriginateCallback )
      wil::details::g_pfnOriginateCallback(0LL, 2147942511LL);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      1076LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL);
    __debugbreak();
  }
  *(_OWORD *)v26 = 0LL;
  v27 = 0LL;
  std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
    (__int64)v26,
    &a1->m128i_i8[v11],
    (__int64)a1->m128i_i64 + v11 + v30[2]);
  std::vector<unsigned char>::operator=(v10, v26);
  std::vector<enum StorageBufferType>::_Tidy((__int64)v26);
  return v22;
}
