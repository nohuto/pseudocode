/*
 * XREFs of ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18001FBD4
 * Callers:
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800200CC (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 * Callees:
 *     ?UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180013BC0 (-UnixTimeToDateString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800201A0 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     ?AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z @ 0x180020560 (-AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x180020694 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002D8B0 (-rfind@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002E0B0 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x180049E88 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV45@@Z @ 0x18004BD84 (-FindAndReplaceAllWCharInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_trai.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetAppDataFromAppInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  void *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  _QWORD *v13; // rbx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int128 *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  unsigned __int64 v28; // rdi
  __int64 v29; // r8
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  void *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdx
  _DWORD v35[4]; // [rsp+38h] [rbp-D0h] BYREF
  void *v36[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v37[32]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  __int128 v41; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v42; // [rsp+B8h] [rbp-50h]
  __int64 v43; // [rsp+C0h] [rbp-48h]
  _BYTE v44[16]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v45; // [rsp+D8h] [rbp-30h]
  _BYTE Src[48]; // [rsp+E8h] [rbp-20h] BYREF
  _WORD v47[8]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  _BYTE v50[48]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v51[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v52[48]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v53[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v54[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v55[32]; // [rsp+1F8h] [rbp+F0h] BYREF

  v36[2] = (void *)-2LL;
  v35[2] = 0;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v36);
  std::wstring::wstring(v51, L"_");
  std::wstring::wstring(v55, L"U:");
  std::wstring::wstring(v54, L"W:");
  v49 = 7LL;
  v48 = 0LL;
  v47[0] = 0;
  LOWORD(v35[0]) = 92;
  v6 = std::wstring::rfind(a3, v35, v5, 1LL);
  if ( v6 != -1LL && v6 < *(_QWORD *)(a3 + 16) )
  {
    v8 = (void *)std::wstring::substr(a3, &v38, v6 + 1, -1LL);
    std::wstring::operator=(v47, v8);
    LOBYTE(v9) = 1;
    std::wstring::_Tidy(&v38, v9, 0LL);
  }
  Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v47, v7, v51);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v50);
  v10 = Microsoft::Diagnostics::Utils::UnixTimeToDateString((__int64)&v38, *(_DWORD *)(a3 + 100));
  Microsoft::Diagnostics::CWideStringStream::operator<<(v50, v10);
  LOBYTE(v11) = 1;
  std::wstring::_Tidy(&v38, v11, 0LL);
  Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::CWideStringStream *)v50,
    0x21u);
  *(_QWORD *)&v41 = 0x100000000LL;
  WORD4(v41) = 32;
  v42 = 0LL;
  v38 = v41;
  v39 = 0LL;
  v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v50, &v38);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12);
  Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::CWideStringStream *)v50,
    0x21u);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v50, v47);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v52);
  std::wstring::wstring(v44, a3 + 32);
  std::wstring::wstring(v53, a3 + 64);
  v13 = v36[0];
  if ( v45 )
  {
    *((_DWORD *)v36[0] + 16) = 2;
    v40 = 7LL;
    v39 = 0LL;
    LOWORD(v38) = 0;
    LOWORD(v35[0]) = 95;
    v28 = std::wstring::find(v44, v35, 0LL, 1LL);
    LOWORD(v35[0]) = 95;
    v30 = std::wstring::rfind(v44, v35, v29, 1LL);
    if ( v28 != -1LL && v30 != -1LL && v28 + 1 < v45 && v30 + 1 < v45 && v30 > v28 )
    {
      v32 = (void *)std::wstring::substr(v44, &v41, v28 + 1, v30 - v28 - 1);
      std::wstring::operator=(&v38, v32);
      LOBYTE(v33) = 1;
      std::wstring::_Tidy(&v41, v33, 0LL);
    }
    Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v44, v31, v51);
    Microsoft::Diagnostics::Utils::FindAndReplaceAllWCharInString(v53, v34, v51);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v55);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v44);
    Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      0x21u);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v53);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v52, &v38);
    Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::CWideStringStream *)v52,
      0x21u);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v52, v50);
    v17 = &v38;
  }
  else
  {
    *((_DWORD *)v36[0] + 16) = 1;
    v43 = 7LL;
    v42 = 0LL;
    LOWORD(v41) = 0;
    v40 = 7LL;
    v39 = 0LL;
    LOWORD(v38) = 0;
    v14 = std::wstring::wstring(v37, a3);
    Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(
      (unsigned int)v35,
      v14,
      (unsigned int)&v41,
      (unsigned int)&v38,
      (__int64)v35);
    if ( LOBYTE(v35[0]) )
      v13[9] = GetTickCount64() + 86400000;
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v54);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, &v41);
    Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      0x21u);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, &v38);
    Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      0x21u);
    Microsoft::Diagnostics::CWideStringStream::operator<<(Src, v47);
    Microsoft::Diagnostics::CWideStringStream::operator<<(v52, v50);
    LOBYTE(v15) = 1;
    std::wstring::_Tidy(&v38, v15, 0LL);
    v17 = &v41;
  }
  LOBYTE(v16) = 1;
  std::wstring::_Tidy(v17, v16, 0LL);
  std::wstring::operator=(v13, Src);
  std::wstring::operator=(v13 + 4, v52);
  *(_QWORD *)a2 = v13;
  *(void **)(a2 + 8) = v36[1];
  LOBYTE(v18) = 1;
  std::wstring::_Tidy(v53, v18, 0LL);
  LOBYTE(v19) = 1;
  std::wstring::_Tidy(v44, v19, 0LL);
  LOBYTE(v20) = 1;
  std::wstring::_Tidy(v52, v20, 0LL);
  LOBYTE(v21) = 1;
  std::wstring::_Tidy(Src, v21, 0LL);
  LOBYTE(v22) = 1;
  std::wstring::_Tidy(v50, v22, 0LL);
  LOBYTE(v23) = 1;
  std::wstring::_Tidy(v47, v23, 0LL);
  LOBYTE(v24) = 1;
  std::wstring::_Tidy(v54, v24, 0LL);
  LOBYTE(v25) = 1;
  std::wstring::_Tidy(v55, v25, 0LL);
  LOBYTE(v26) = 1;
  std::wstring::_Tidy(v51, v26, 0LL);
  return a2;
}
