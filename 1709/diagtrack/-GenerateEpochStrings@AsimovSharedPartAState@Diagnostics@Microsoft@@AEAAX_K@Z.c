/*
 * XREFs of ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180047158
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004560C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x180037954 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z @ 0x180037A30 (--$GenerateUniformDistributionRandomIntInRange@H@Os@Utils@Diagnostics@Microsoft@@SAHHH@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180044BE0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044BE0.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x180045374 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  _WORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  unsigned int UniformDistributionRandomIntIn; // ebx
  __int64 v8; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  char **v10; // rax
  __int64 v11; // rax
  char **v12; // rax
  __int64 v13; // rax
  __int128 v14; // [rsp+28h] [rbp-E0h]
  __int128 Src_8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _OWORD v17[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+88h] [rbp-80h] BYREF
  __m128i si128; // [rsp+98h] [rbp-70h]
  _QWORD v20[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v21; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v22; // [rsp+E8h] [rbp-20h]
  _WORD v23[3]; // [rsp+102h] [rbp-6h] BYREF

  v3 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v23, a2);
  std::wstring::wstring((__int64)v20, v3, v23);
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<int>(
                                     v5,
                                     v4,
                                     v6);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v18);
  *(_QWORD *)&v14 = 2LL;
  WORD4(v14) = 32;
  v21 = v14;
  v22 = 4LL;
  *(_QWORD *)&v14 = 1LL;
  WORD4(v14) = 48;
  Src_8 = v14;
  v16 = 0LL;
  v8 = Microsoft::Diagnostics::WideStringStream::operator<<((__int64)&v18, (__int64)&Src_8);
  v9 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                     v8,
                                                     (__int64)&v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v9, UniformDistributionRandomIntIn);
  v17[0] = v18;
  v17[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  v10 = std::operator+<unsigned short>((char **)&Src_8, v20, L"0");
  v11 = std::operator+<unsigned short>((__int64)&v21, (const void **)v10, (unsigned __int64 *)v17);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 72), v11);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  std::wstring::_Tidy_deallocate((__int64)&Src_8);
  v12 = std::operator+<unsigned short>((char **)&Src_8, v20, L"1");
  v13 = std::operator+<unsigned short>((__int64)&v21, (const void **)v12, (unsigned __int64 *)v17);
  std::wstring::operator=((Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)this + 104), v13);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  std::wstring::_Tidy_deallocate((__int64)&Src_8);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)&v18);
  std::wstring::_Tidy_deallocate((__int64)v20);
}
