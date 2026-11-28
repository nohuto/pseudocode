/*
 * XREFs of ?GenerateEpochStrings@CAsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18001BB80
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001BF3C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002208C (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180035C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035C70.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@PEBG@Z @ 0x1800372F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800372F8.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x18004DC4C (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GenerateEpochStrings(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  Microsoft::Diagnostics::CWideStringStream *v4; // rax
  __int64 v5; // rax
  void *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v17; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h]
  __int64 v19; // [rsp+48h] [rbp-C0h]
  __int128 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _QWORD v22[5]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v24[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v25[48]; // [rsp+D8h] [rbp-30h] BYREF

  v19 = -2LL;
  std::to_wstring(v24);
  std::string::string(&v20, &unk_18014C3CA);
  std::_Random_device();
  LOBYTE(v2) = 1;
  std::string::_Tidy(&v20, v2, 0LL);
  *(_QWORD *)&v17 = &v16;
  *((_QWORD *)&v17 + 1) = 32LL;
  LODWORD(v18) = -1;
  std::_Rng_from_urng<unsigned long,std::random_device>::operator()(&v17, 10000LL);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v25);
  *(_QWORD *)&v17 = 2LL;
  WORD4(v17) = 32;
  v20 = v17;
  v21 = 4LL;
  *(_QWORD *)&v17 = 1LL;
  WORD4(v17) = 48;
  v18 = 0LL;
  *(_OWORD *)&v22[1] = v17;
  v22[3] = 0LL;
  v3 = Microsoft::Diagnostics::CWideStringStream::operator<<(v25, &v22[1]);
  v4 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v3, &v20);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v4);
  std::wstring::wstring(v23, v25);
  v5 = std::operator+<unsigned short>(&v22[1], v24, L"0");
  v6 = (void *)std::operator+<unsigned short>(&v20, v5, v23);
  std::wstring::operator=((char *)this + 72, v6);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(&v20, v7, 0LL);
  LOBYTE(v8) = 1;
  std::wstring::_Tidy(&v22[1], v8, 0LL);
  v9 = std::operator+<unsigned short>(&v22[1], v24, L"1");
  v10 = (void *)std::operator+<unsigned short>(&v20, v9, v23);
  std::wstring::operator=((char *)this + 104, v10);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(&v20, v11, 0LL);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(&v22[1], v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v23, v13, 0LL);
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(v25, v14, 0LL);
  LOBYTE(v15) = 1;
  std::wstring::_Tidy(v24, v15, 0LL);
}
