/*
 * XREFs of ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAK@Z @ 0x180039B54
 * Callers:
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x18000E544 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180084AC8 (-RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180021BCC (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?reserve@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K@Z @ 0x180021C18 (-reserve@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K@Z.c)
 *     ??$_Construct@PEBE@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXPEBE0Uinput_iterator_tag@1@@Z @ 0x180021C70 (--$_Construct@PEBE@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXPEBE0Uinput.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180039DE4 (--4-$vector@EV-$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?0PEBEX@?$vector@EV?$allocator@E@std@@@std@@QEAA@PEBE0@Z @ 0x180039EC8 (--$-0PEBEX@-$vector@EV-$allocator@E@std@@@std@@QEAA@PEBE0@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x180039EF4 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(
        __int128 *a1,
        unsigned int a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6)
{
  unsigned int v7; // esi
  __int128 v10; // xmm0
  char v11; // al
  __int64 v12; // xmm1_8
  unsigned int v13; // ebx
  __int128 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 v16; // [rsp+30h] [rbp-40h]
  _QWORD Src[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v7 = 29;
  if ( a2 < 0x1D )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3DE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v15);
    __debugbreak();
  }
  v10 = *a1;
  v11 = *((_BYTE *)a1 + 28);
  v12 = *((_QWORD *)a1 + 2);
  *a6 = *((_DWORD *)a1 + 6);
  *a3 = v11;
  v16 = v12;
  v15 = v10;
  if ( (_DWORD)v12 )
  {
    v7 = v12 + 29;
    if ( (int)v12 + 29 > a2 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3EB,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
        (const char *)0x8007006FLL,
        v15);
      __debugbreak();
    }
    Src[2] = 0LL;
    Src[3] = 15LL;
    LOBYTE(Src[0]) = 0;
    std::string::reserve(Src, (unsigned int)v12);
    std::string::_Construct<unsigned char const *>(Src, (char *)a1 + 29, (char *)a1 + (unsigned int)v12 + 29);
    std::string::operator=(a4, (__int64)Src);
    std::string::_Tidy(Src, 1, 0LL);
  }
  v13 = HIDWORD(v16) + v7;
  if ( HIDWORD(v16) + v7 > a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\ringbuffer.cpp",
      (const char *)0x8007006FLL,
      v15);
    __debugbreak();
  }
  std::vector<unsigned char>::vector<unsigned char>(&v15, (char *)a1 + v7, (char *)a1 + v7 + HIDWORD(v16));
  std::vector<unsigned char>::operator=(a5, &v15);
  std::vector<unsigned char>::_Tidy(&v15);
  return v13;
}
