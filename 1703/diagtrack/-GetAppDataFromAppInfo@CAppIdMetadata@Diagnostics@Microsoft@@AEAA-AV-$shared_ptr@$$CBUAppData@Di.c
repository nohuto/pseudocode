/*
 * XREFs of ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x1800333D0
 * Callers:
 *     ?GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x180033C70 (-GetAppDataForCacheEntry@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x180032004 (--$_Traits_find_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?GetModernAppExpId@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@V45@@Z @ 0x180033B58 (-GetModernAppExpId@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G.c)
 *     ?GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x180033D50 (-GetPicProgramIdFromPath@CAppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_tra.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800343DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800470FC (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z @ 0x18005BB48 (--$_Traits_rfind_ch@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K1G@Z.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x180062904 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x18006CA9C (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x18006D82C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$ch.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Diagnostics::CAppIdMetadata::GetAppDataFromAppInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  _QWORD *v7; // rcx
  unsigned __int64 v8; // rax
  void *v9; // rax
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  __int64 v14; // rcx
  const unsigned __int16 *v15; // rdx
  _QWORD *v16; // rsi
  __int64 v17; // rax
  const unsigned __int16 *v18; // rdx
  const unsigned __int16 *v19; // rdx
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rdx
  __int64 v22; // rcx
  const unsigned __int16 *v23; // rdx
  const unsigned __int16 *v24; // rdx
  unsigned __int16 **v25; // rcx
  unsigned __int16 **v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // r10
  unsigned __int16 **v31; // rcx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r11
  __int64 v35; // r15
  unsigned __int64 v36; // rbx
  void *v37; // rax
  __int64 v38; // rbx
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  void *ModernAppExpId; // rax
  const unsigned __int16 *v43; // rdx
  const unsigned __int16 *v44; // rdx
  __int64 v45; // rcx
  const unsigned __int16 *v46; // rdx
  const unsigned __int16 *v47; // rdx
  __int64 v48; // rcx
  const unsigned __int16 *v49; // rdx
  _BYTE v50[4]; // [rsp+38h] [rbp-D0h] BYREF
  int v51; // [rsp+3Ch] [rbp-CCh]
  void *v52[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v53[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v54[32]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int16 *v55[2]; // [rsp+A8h] [rbp-60h] BYREF
  unsigned __int64 v56; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v57; // [rsp+C0h] [rbp-48h]
  _BYTE Src[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v59; // [rsp+D8h] [rbp-30h]
  unsigned __int16 v60; // [rsp+ECh] [rbp-1Ch]
  unsigned __int64 v61; // [rsp+F0h] [rbp-18h]
  unsigned __int16 *v62[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 v63; // [rsp+108h] [rbp+0h]
  unsigned __int64 v64; // [rsp+110h] [rbp+8h]
  unsigned __int16 v65; // [rsp+11Ch] [rbp+14h]
  unsigned __int64 v66; // [rsp+120h] [rbp+18h]
  unsigned __int16 *v67[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v68; // [rsp+138h] [rbp+30h]
  unsigned __int64 v69; // [rsp+140h] [rbp+38h]
  unsigned __int16 *v70[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v71; // [rsp+158h] [rbp+50h]
  unsigned __int64 v72; // [rsp+160h] [rbp+58h]
  unsigned __int16 *v73[2]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int64 v74; // [rsp+178h] [rbp+70h]
  unsigned __int64 v75; // [rsp+180h] [rbp+78h]
  _BYTE v76[16]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v77; // [rsp+198h] [rbp+90h]
  unsigned __int16 v78; // [rsp+1ACh] [rbp+A4h]
  unsigned __int64 v79; // [rsp+1B0h] [rbp+A8h]
  unsigned __int16 *v80[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  unsigned __int16 *v81[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  unsigned __int16 *v82[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v83[32]; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v84[32]; // [rsp+238h] [rbp+130h] BYREF
  _BYTE v85[32]; // [rsp+258h] [rbp+150h] BYREF
  _BYTE v86[32]; // [rsp+278h] [rbp+170h] BYREF

  v52[2] = (void *)-2LL;
  v51 = 0;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v52);
  std::wstring::wstring(v83, (void *)L"_");
  std::wstring::wstring(v82, L"U:");
  std::wstring::wstring(v81, L"W:");
  v74 = 0LL;
  v75 = 7LL;
  LOWORD(v73[0]) = 0;
  if ( a3[3] < 8uLL )
    v7 = a3;
  else
    v7 = (_QWORD *)*a3;
  v8 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v7, a3[2], v6, 92LL);
  if ( v8 != -1LL && v8 < a3[2] )
  {
    v9 = (void *)std::wstring::substr(a3, v55, v8 + 1, -1LL);
    std::wstring::operator=(v73, v9);
    std::wstring::_Tidy_deallocate_only(v55);
  }
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v73);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v62);
  v10 = Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v55);
  v11 = *(_QWORD *)(v10 + 16);
  if ( *(_QWORD *)(v10 + 24) >= 8uLL )
    v10 = *(_QWORD *)v10;
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v62,
    (const unsigned __int16 *)v10,
    v11);
  std::wstring::_Tidy_deallocate_only(v55);
  v12 = v66;
  if ( !v66 )
    v12 = 1LL;
  std::wstring::reserve(v62, ((v12 + v63) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v66 )
  {
    if ( v66 > 1 )
      std::wstring::append(v62, v66 - 1, v65);
    std::wstring::push_back(v62, 33LL);
    v66 = 0LL;
  }
  else
  {
    std::wstring::push_back(v62, 33LL);
  }
  v67[0] = (unsigned __int16 *)0x100000000LL;
  LOWORD(v67[1]) = 32;
  v68 = 0LL;
  *(_OWORD *)v55 = *(_OWORD *)v67;
  v56 = 0LL;
  v13 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v62, v55);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
  v14 = v66;
  if ( !v66 )
    v14 = 1LL;
  std::wstring::reserve(v62, ((v14 + v63) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v66 )
  {
    if ( v66 > 1 )
      std::wstring::append(v62, v66 - 1, v65);
    std::wstring::push_back(v62, 33LL);
    v66 = 0LL;
  }
  else
  {
    std::wstring::push_back(v62, 33LL);
  }
  v15 = (const unsigned __int16 *)v73;
  if ( v75 >= 8 )
    v15 = v73[0];
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v62, v15, v74);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)Src);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v76);
  std::wstring::wstring(v70, a3 + 4);
  std::wstring::wstring(v80, a3 + 8);
  v16 = v52[0];
  if ( v71 )
  {
    *((_DWORD *)v52[0] + 24) = 2;
    v56 = 0LL;
    v57 = 7LL;
    LOWORD(v55[0]) = 0;
    v27 = v70;
    if ( v72 >= 8 )
      v27 = (unsigned __int16 **)v70[0];
    std::_Traits_find_ch<std::char_traits<unsigned short>,unsigned __int64>((__int64)v27, v71, 0LL, 95);
    v31 = v70;
    if ( v72 >= 8 )
      v31 = (unsigned __int16 **)v70[0];
    v32 = std::_Traits_rfind_ch<std::char_traits<unsigned short>,unsigned __int64>(v31, v30, v28, v29);
    if ( v34 != -1LL && v32 != -1LL )
    {
      v35 = v34 + 1;
      if ( v34 + 1 < v33 )
      {
        v36 = v32 + 1;
        if ( v32 + 1 < v33 && v32 > v34 )
        {
          v37 = (void *)std::wstring::substr(v70, v67, v34 + 1, v32 - v34 - 1);
          std::wstring::operator=(v55, v37);
          std::wstring::_Tidy_deallocate_only(v67);
          v38 = std::wstring::substr(v70, v86, v36, -1LL);
          v39 = std::wstring::substr(v70, v85, 0LL, v35);
          std::operator+<unsigned short>(v67, v39, v38);
          std::wstring::_Tidy_deallocate_only(v85);
          std::wstring::_Tidy_deallocate_only(v86);
          v52[3] = v53;
          v40 = std::wstring::wstring(v53, v67);
          v41 = std::wstring::wstring(v54, L"APP");
          ModernAppExpId = (void *)Microsoft::Diagnostics::CAppIdMetadata::GetModernAppExpId(a1, v84, v41, v40);
          std::wstring::operator=(v16 + 8, ModernAppExpId);
          std::wstring::_Tidy_deallocate_only(v84);
          std::wstring::_Tidy_deallocate_only(v67);
        }
      }
    }
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v70);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v80);
    v43 = (const unsigned __int16 *)v82;
    if ( v82[3] >= (unsigned __int16 *)8 )
      v43 = v82[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      v43,
      (unsigned __int64)v82[2]);
    v44 = (const unsigned __int16 *)v70;
    if ( v72 >= 8 )
      v44 = v70[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v44, v71);
    v45 = v61;
    if ( !v61 )
      v45 = 1LL;
    std::wstring::reserve(Src, ((v45 + v59) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v61 )
    {
      if ( v61 > 1 )
        std::wstring::append(Src, v61 - 1, v60);
      std::wstring::push_back(Src, 33LL);
      v61 = 0LL;
    }
    else
    {
      std::wstring::push_back(Src, 33LL);
    }
    v46 = (const unsigned __int16 *)v80;
    if ( v80[3] >= (unsigned __int16 *)8 )
      v46 = v80[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      v46,
      (unsigned __int64)v80[2]);
    v47 = (const unsigned __int16 *)v55;
    if ( v57 >= 8 )
      v47 = v55[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v76, v47, v56);
    v48 = v79;
    if ( !v79 )
      v48 = 1LL;
    std::wstring::reserve(v76, ((v48 + v77) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v79 )
    {
      if ( v79 > 1 )
        std::wstring::append(v76, v79 - 1, v78);
      std::wstring::push_back(v76, 33LL);
      v79 = 0LL;
    }
    else
    {
      std::wstring::push_back(v76, 33LL);
    }
    v49 = (const unsigned __int16 *)v62;
    if ( v64 >= 8 )
      v49 = v62[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v76, v49, v63);
    v25 = v55;
  }
  else
  {
    *((_DWORD *)v52[0] + 24) = 1;
    v68 = 0LL;
    v69 = 7LL;
    LOWORD(v67[0]) = 0;
    v56 = 0LL;
    v57 = 7LL;
    LOWORD(v55[0]) = 0;
    v17 = std::wstring::wstring(v84, a3);
    Microsoft::Diagnostics::CAppIdMetadata::GetPicProgramIdFromPath(v50, v17, v67, v55, v50);
    if ( v50[0] )
      v16[13] = GetTickCount64() + 86400000;
    v18 = (const unsigned __int16 *)v81;
    if ( v81[3] >= (unsigned __int16 *)8 )
      v18 = v81[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)Src,
      v18,
      (unsigned __int64)v81[2]);
    v19 = (const unsigned __int16 *)v67;
    if ( v69 >= 8 )
      v19 = v67[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v19, v68);
    v20 = v61;
    if ( !v61 )
      v20 = 1LL;
    std::wstring::reserve(Src, ((v20 + v59) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v61 )
    {
      if ( v61 > 1 )
        std::wstring::append(Src, v61 - 1, v60);
      std::wstring::push_back(Src, 33LL);
      v61 = 0LL;
    }
    else
    {
      std::wstring::push_back(Src, 33LL);
    }
    v21 = (const unsigned __int16 *)v55;
    if ( v57 >= 8 )
      v21 = v55[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v21, v56);
    v22 = v61;
    if ( !v61 )
      v22 = 1LL;
    std::wstring::reserve(Src, ((v22 + v59) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v61 )
    {
      if ( v61 > 1 )
        std::wstring::append(Src, v61 - 1, v60);
      std::wstring::push_back(Src, 33LL);
      v61 = 0LL;
    }
    else
    {
      std::wstring::push_back(Src, 33LL);
    }
    v23 = (const unsigned __int16 *)v73;
    if ( v75 >= 8 )
      v23 = v73[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)Src, v23, v74);
    v24 = (const unsigned __int16 *)v62;
    if ( v64 >= 8 )
      v24 = v62[0];
    Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v76, v24, v63);
    std::wstring::_Tidy_deallocate_only(v55);
    v25 = v67;
  }
  std::wstring::_Tidy_deallocate_only(v25);
  std::wstring::operator=(v16, Src);
  std::wstring::operator=(v16 + 4, v76);
  *(_QWORD *)a2 = v16;
  *(void **)(a2 + 8) = v52[1];
  std::wstring::_Tidy_deallocate_only(v80);
  std::wstring::_Tidy_deallocate_only(v70);
  std::wstring::_Tidy_deallocate_only(v76);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v62);
  std::wstring::_Tidy_deallocate_only(v73);
  std::wstring::_Tidy_deallocate_only(v81);
  std::wstring::_Tidy_deallocate_only(v82);
  std::wstring::_Tidy_deallocate_only(v83);
  return a2;
}
