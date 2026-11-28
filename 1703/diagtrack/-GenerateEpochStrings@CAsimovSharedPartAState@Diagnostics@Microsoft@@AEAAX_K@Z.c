/*
 * XREFs of ?GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x180036140
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180028508 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x1800753B8 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::CWideStringStream *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD v8[2]; // [rsp+28h] [rbp-89h] BYREF
  __int128 Src; // [rsp+38h] [rbp-79h] BYREF
  __int64 v10; // [rsp+48h] [rbp-69h]
  __int128 v11; // [rsp+58h] [rbp-59h] BYREF
  __int64 v12; // [rsp+68h] [rbp-49h]
  __int128 v13; // [rsp+78h] [rbp-39h] BYREF
  __int64 v14; // [rsp+88h] [rbp-29h]
  _BYTE v15[32]; // [rsp+98h] [rbp-19h] BYREF
  _BYTE v16[48]; // [rsp+B8h] [rbp+7h] BYREF

  v8[1] = -2LL;
  std::to_wstring(v15);
  std::string::string((__int64)&v11, byte_1801A5432);
  std::_Random_device();
  std::string::_Tidy_deallocate_only((__int64)&v11);
  *(_QWORD *)&Src = v8;
  *((_QWORD *)&Src + 1) = 32LL;
  LODWORD(v10) = -1;
  std::_Rng_from_urng<unsigned long,std::random_device>::operator()(&Src, 10000LL);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v16);
  *(_QWORD *)&Src = 2LL;
  WORD4(Src) = 32;
  v11 = Src;
  v12 = 4LL;
  *(_QWORD *)&Src = 1LL;
  WORD4(Src) = 48;
  v10 = 0LL;
  v13 = Src;
  v14 = 0LL;
  v2 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)v16, (__int64)&v13);
  v3 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                      v2,
                                                      (__int64)&v11);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v3);
  std::wstring::wstring(&v11, v16);
  v4 = std::operator+<unsigned short>(&Src, (__int64)v15, L"0");
  v5 = std::operator+<unsigned short>(&v13, v4);
  std::wstring::operator=((char *)this + 72, v5);
  std::wstring::_Tidy_deallocate_only(&v13);
  std::wstring::_Tidy_deallocate_only(&Src);
  v6 = std::operator+<unsigned short>(&Src, (__int64)v15, L"1");
  v7 = std::operator+<unsigned short>(&v13, v6);
  std::wstring::operator=((char *)this + 104, v7);
  std::wstring::_Tidy_deallocate_only(&v13);
  std::wstring::_Tidy_deallocate_only(&Src);
  std::wstring::_Tidy_deallocate_only(&v11);
  std::wstring::_Tidy_deallocate_only(v16);
  std::wstring::_Tidy_deallocate_only(v15);
}
