/*
 * XREFs of ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAKAEAW4TriggerPersistence@@@Z @ 0x18001E480
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18001E178 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D6244 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001E600 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001E654 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ??$?0PEBE@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z @ 0x18001E688 (--$-0PEBE@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0PEAPEAX@Z.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003FF90 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18005B7C0 (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBE0Uforwa.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        __m128i *a1,
        unsigned int a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        __int32 *a6,
        _BYTE *a7)
{
  _BYTE *v10; // r9
  unsigned int v11; // ebx
  __m128i v12; // xmm0
  __int32 v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // edi
  int v18; // [rsp+20h] [rbp-50h]
  __m128i v19; // [rsp+28h] [rbp-48h] BYREF
  __int16 v20; // [rsp+3Ch] [rbp-34h]
  _BYTE v21[16]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h]
  __int64 v23; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v18 = -2;
  v10 = a7;
  v11 = 22;
  if ( a2 < 0x16 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3DF,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      -2);
    __debugbreak();
  }
  v19 = *a1;
  v12 = v19;
  v13 = a1[1].m128i_i32[0];
  v20 = a1[1].m128i_i16[2];
  *a7 = v20;
  *a6 = v13;
  *a3 = HIBYTE(v20);
  v14 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 8));
  if ( v14 )
  {
    v11 = v14 + 22;
    if ( v14 + 22 > a2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3ED,
        (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        -2);
      __debugbreak();
    }
    v23 = 15LL;
    v22 = 0LL;
    v21[0] = 0;
    std::string::_Construct<unsigned char const *>(
      v21,
      &a1[1].m128i_u16[3],
      (char *)&a1[1].m128i_u16[3] + v14,
      a7,
      -2LL,
      v19.m128i_i64[0],
      v19.m128i_i64[1]);
    std::string::operator=(a4, v21);
    LOBYTE(v15) = 1;
    std::string::_Tidy(v21, v15, 0LL);
  }
  v16 = v19.m128i_i32[3] + v11;
  if ( v19.m128i_i32[3] + v11 > a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F6,
      (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v18);
    __debugbreak();
  }
  std::vector<unsigned char>::vector<unsigned char>(
    &v19,
    &a1->m128i_i8[v11],
    &a1->m128i_i8[v11 + v19.m128i_u32[3]],
    v10);
  std::vector<unsigned char>::operator=(a5, &v19);
  std::vector<unsigned char>::_Tidy(&v19);
  return v16;
}
