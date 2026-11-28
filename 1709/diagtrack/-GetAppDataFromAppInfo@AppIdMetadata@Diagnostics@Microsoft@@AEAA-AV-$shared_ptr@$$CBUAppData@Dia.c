/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B16DC
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEAV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800B1624 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x180033DD4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z @ 0x18003A690 (--$_Traits_rfind_ch@U-$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180044B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044B54.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800AFD74 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x1800B144C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$ch.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V45@V45@@Z @ 0x1800B2140 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@1AEA_N@Z @ 0x1800B2308 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string@GU-$char_trai.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x1800B494C (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=21
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(__int64 a1, _QWORD *a2, __int64 *a3)
{
  _WORD *v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  __int64 *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // r8
  __int64 v15; // rcx
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  __int64 v17; // rcx
  const unsigned __int16 *v18; // rdx
  __int64 v19; // r14
  unsigned __int16 **v20; // rax
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rcx
  unsigned __int16 **v23; // r10
  unsigned __int16 **v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // r10
  unsigned __int16 **v28; // r11
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // r12
  unsigned __int64 v31; // r8
  unsigned __int64 v32; // rdx
  unsigned __int16 **v33; // rax
  unsigned __int16 **v34; // rax
  unsigned __int16 **v35; // rdx
  __int64 v36; // rbx
  char *v37; // rax
  __int64 ModernAppExpId; // rax
  __int64 v39; // rdx
  const unsigned __int16 *v40; // rdx
  const unsigned __int16 *v41; // rdx
  __int64 v42; // rcx
  const unsigned __int16 *v43; // rdx
  const unsigned __int16 *v44; // rdx
  __int64 v45; // rcx
  const unsigned __int16 *v46; // rdx
  unsigned __int16 **v47; // rcx
  __int64 v48; // rax
  const unsigned __int16 *v49; // rdx
  const unsigned __int16 *v50; // rdx
  __int64 v51; // rcx
  const unsigned __int16 *v52; // rdx
  __int64 v53; // rcx
  const unsigned __int16 *v54; // rdx
  const unsigned __int16 *v55; // rdx
  __int64 v57; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v58; // [rsp+40h] [rbp-C8h]
  _QWORD v59[4]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v60[32]; // [rsp+70h] [rbp-98h] BYREF
  char v61[40]; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int16 *v62[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v63[2]; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v64[2]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v65[2]; // [rsp+E8h] [rbp-20h]
  char *v66[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v67; // [rsp+108h] [rbp+0h]
  unsigned __int16 v68; // [rsp+11Ch] [rbp+14h]
  unsigned __int64 v69; // [rsp+120h] [rbp+18h]
  unsigned __int16 *v70[2]; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v71; // [rsp+138h] [rbp+30h]
  unsigned __int64 v72; // [rsp+140h] [rbp+38h]
  unsigned __int16 *v73[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v74; // [rsp+158h] [rbp+50h]
  unsigned __int64 v75; // [rsp+160h] [rbp+58h]
  unsigned __int16 v76; // [rsp+16Ch] [rbp+64h]
  unsigned __int64 v77; // [rsp+170h] [rbp+68h]
  __int128 v78; // [rsp+178h] [rbp+70h] BYREF
  unsigned __int64 v79; // [rsp+188h] [rbp+80h]
  unsigned __int64 v80; // [rsp+190h] [rbp+88h]
  char *v81[4]; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int16 v82; // [rsp+1BCh] [rbp+B4h]
  unsigned __int64 v83; // [rsp+1C0h] [rbp+B8h]
  unsigned __int16 *v84[4]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned __int16 *v85[4]; // [rsp+1E8h] [rbp+E0h] BYREF
  unsigned __int16 *v86[4]; // [rsp+208h] [rbp+100h] BYREF
  char v87[16]; // [rsp+228h] [rbp+120h] BYREF
  __m128i si128; // [rsp+238h] [rbp+130h]
  char v89[32]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE v90[32]; // [rsp+268h] [rbp+160h] BYREF
  _BYTE v91[32]; // [rsp+288h] [rbp+180h] BYREF

  v59[2] = -2LL;
  v58 = a1;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v59);
  std::wstring::wstring(v89, L"_");
  std::wstring::wstring((char *)v86, L"U:");
  std::wstring::wstring((char *)v85, L"W:");
  v79 = 0LL;
  v80 = 7LL;
  LOWORD(v78) = 0;
  v5 = a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v5 = (_WORD *)*a3;
  v6 = -1LL;
  v7 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v5, a3[2], 0xFFFFFFFFFFFFFFFFuLL, 92);
  if ( v7 != -1LL && v7 < v8 )
  {
    v9 = v7 + 1;
    *(__m128i *)v63 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v62[0]) = 0;
    if ( v8 < v9 )
    {
      std::_Xout_of_range("invalid string position");
      __debugbreak();
    }
    v10 = v8 - v9;
    v11 = -1LL;
    if ( v10 != -1LL )
      v11 = v10;
    v12 = a3;
    if ( (unsigned __int64)a3[3] >= 8 )
      v12 = (__int64 *)*a3;
    std::wstring::assign((char *)v62, (char *)v12 + 2 * v9, v11);
    std::wstring::operator=(&v78, (__int64)v62);
    std::wstring::_Tidy_deallocate((__int64)v62);
  }
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((char *)&v78, v8, (__int64)v89);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v73);
  v13 = Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v90);
  v14 = *(_QWORD *)(v13 + 16);
  if ( *(_QWORD *)(v13 + 24) >= 8uLL )
    v13 = *(_QWORD *)v13;
  Microsoft::Diagnostics::WideStringStream::AppendString(
    (Microsoft::Diagnostics::WideStringStream *)v73,
    (const unsigned __int16 *)v13,
    v14);
  std::wstring::_Tidy_deallocate((__int64)v90);
  v15 = v77;
  if ( !v77 )
    v15 = 1LL;
  std::wstring::reserve((char **)v73, ((v15 + v74) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v77 )
  {
    if ( v77 > 1 )
      std::wstring::append((__int64)v73, v77 - 1, v76);
    std::wstring::push_back((const void **)v73, 33LL);
    v77 = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v73, 33LL);
  }
  v64[0] = (unsigned __int16 *)0x100000000LL;
  LOWORD(v64[1]) = 32;
  v65[0] = 0LL;
  *(_OWORD *)v62 = *(_OWORD *)v64;
  v63[0] = 0LL;
  v16 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      (__int64)v73,
                                                      (__int64)v62);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, *((_DWORD *)a3 + 24));
  v17 = v77;
  if ( !v77 )
    v17 = 1LL;
  std::wstring::reserve((char **)v73, ((v17 + v74) & 0xFFFFFFFFFFFFFF80uLL) + 128);
  if ( v77 )
  {
    if ( v77 > 1 )
      std::wstring::append((__int64)v73, v77 - 1, v76);
    std::wstring::push_back((const void **)v73, 33LL);
    v77 = 0LL;
  }
  else
  {
    std::wstring::push_back((const void **)v73, 33LL);
  }
  v18 = (const unsigned __int16 *)&v78;
  if ( v80 >= 8 )
    v18 = (const unsigned __int16 *)v78;
  Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v73, v18, v79);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v66);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v81);
  std::wstring::wstring((__int64)v70);
  std::wstring::wstring((__int64)v84);
  v19 = v59[0];
  if ( v71 )
  {
    *(_DWORD *)(v59[0] + 96LL) = 2;
    v63[0] = 0LL;
    v63[1] = 7LL;
    LOWORD(v62[0]) = 0;
    v20 = v70;
    v21 = v72;
    if ( v72 >= 8 )
      v20 = (unsigned __int16 **)v70[0];
    if ( v71 )
    {
      v22 = v71;
      v23 = v20;
      do
      {
        if ( *(_WORD *)v23 == 95 )
          break;
        v23 = (unsigned __int16 **)((char *)v23 + 2);
        --v22;
      }
      while ( v22 );
    }
    v24 = v70;
    if ( v72 >= 8 )
      v24 = (unsigned __int16 **)v70[0];
    v25 = std::_Traits_rfind_ch<std::char_traits<unsigned short>>(v24, v71, 0xFFFFFFFFFFFFFFFFuLL, 95);
    if ( v27 != -1LL && v25 != -1LL )
    {
      v29 = v27 + 1;
      if ( v27 + 1 < v26 )
      {
        v30 = v25 + 1;
        if ( v25 + 1 < v26 && v25 > v27 )
        {
          v31 = v25 - v27 - 1;
          *(__m128i *)v65 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v64[0]) = 0;
          if ( v26 < v29 )
          {
            std::_Xout_of_range("invalid string position");
            __debugbreak();
          }
          v32 = v26 - v29;
          if ( v32 < v31 )
            v31 = v32;
          v33 = v70;
          if ( v21 >= 8 )
            v33 = v28;
          std::wstring::assign((char *)v64, (char *)v33 + 2 * v29, v31);
          std::wstring::operator=(v62, (__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v64);
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          *(_WORD *)v87 = 0;
          if ( v71 < v30 )
          {
            std::_Xout_of_range("invalid string position");
            __debugbreak();
          }
          if ( v71 - v30 != -1LL )
            v6 = v71 - v30;
          v34 = v70;
          if ( v72 >= 8 )
            v34 = (unsigned __int16 **)v70[0];
          std::wstring::assign(v87, (char *)v34 + 2 * v30, v6);
          *(__m128i *)v65 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v64[0]) = 0;
          if ( v71 < v29 )
            v29 = v71;
          v35 = v70;
          if ( v72 >= 8 )
            v35 = (unsigned __int16 **)v70[0];
          std::wstring::assign((char *)v64, v35, v29);
          std::operator+<unsigned short>((__int64)v90, (__int64)v64, v87);
          std::wstring::_Tidy_deallocate((__int64)v64);
          std::wstring::_Tidy_deallocate((__int64)v87);
          v59[3] = v60;
          v36 = std::wstring::wstring((__int64)v60);
          v37 = std::wstring::wstring(v61, L"APP");
          ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(v58, v91, v37, v36);
          std::wstring::operator=((_OWORD *)(v19 + 64), ModernAppExpId);
          std::wstring::_Tidy_deallocate((__int64)v91);
          std::wstring::_Tidy_deallocate((__int64)v90);
        }
      }
    }
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((char *)v70, v26, (__int64)v89);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((char *)v84, v39, (__int64)v89);
    v40 = (const unsigned __int16 *)v86;
    if ( v86[3] >= (unsigned __int16 *)8 )
      v40 = v86[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v66,
      v40,
      (unsigned __int64)v86[2]);
    v41 = (const unsigned __int16 *)v70;
    if ( v72 >= 8 )
      v41 = v70[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v66, v41, v71);
    v42 = v69;
    if ( !v69 )
      v42 = 1LL;
    std::wstring::reserve(v66, ((v42 + v67) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v69 )
    {
      if ( v69 > 1 )
        std::wstring::append((__int64)v66, v69 - 1, v68);
      std::wstring::push_back((const void **)v66, 33LL);
      v69 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v66, 33LL);
    }
    v43 = (const unsigned __int16 *)v84;
    if ( v84[3] >= (unsigned __int16 *)8 )
      v43 = v84[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v66,
      v43,
      (unsigned __int64)v84[2]);
    v44 = (const unsigned __int16 *)v62;
    if ( v63[1] >= 8 )
      v44 = v62[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v81, v44, v63[0]);
    v45 = v83;
    if ( !v83 )
      v45 = 1LL;
    std::wstring::reserve(v81, ((unsigned __int64)&v81[2][v45] & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v83 )
    {
      if ( v83 > 1 )
        std::wstring::append((__int64)v81, v83 - 1, v82);
      std::wstring::push_back((const void **)v81, 33LL);
      v83 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v81, 33LL);
    }
    v46 = (const unsigned __int16 *)v73;
    if ( v75 >= 8 )
      v46 = v73[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v81, v46, v74);
    v47 = v62;
  }
  else
  {
    *(_DWORD *)(v59[0] + 96LL) = 1;
    v65[0] = 0LL;
    v65[1] = 7LL;
    LOWORD(v64[0]) = 0;
    v63[0] = 0LL;
    v63[1] = 7LL;
    LOWORD(v62[0]) = 0;
    v48 = std::wstring::wstring((__int64)v91);
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(&v57, v48, v64, v62, &v57);
    if ( (_BYTE)v57 )
      *(_QWORD *)(v19 + 104) = GetTickCount64() + 86400000;
    v49 = (const unsigned __int16 *)v85;
    if ( v85[3] >= (unsigned __int16 *)8 )
      v49 = v85[0];
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)v66,
      v49,
      (unsigned __int64)v85[2]);
    v50 = (const unsigned __int16 *)v64;
    if ( v65[1] >= 8 )
      v50 = v64[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v66, v50, v65[0]);
    v51 = v69;
    if ( !v69 )
      v51 = 1LL;
    std::wstring::reserve(v66, ((v51 + v67) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v69 )
    {
      if ( v69 > 1 )
        std::wstring::append((__int64)v66, v69 - 1, v68);
      std::wstring::push_back((const void **)v66, 33LL);
      v69 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v66, 33LL);
    }
    v52 = (const unsigned __int16 *)v62;
    if ( v63[1] >= 8 )
      v52 = v62[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v66, v52, v63[0]);
    v53 = v69;
    if ( !v69 )
      v53 = 1LL;
    std::wstring::reserve(v66, ((v53 + v67) & 0xFFFFFFFFFFFFFF80uLL) + 128);
    if ( v69 )
    {
      if ( v69 > 1 )
        std::wstring::append((__int64)v66, v69 - 1, v68);
      std::wstring::push_back((const void **)v66, 33LL);
      v69 = 0LL;
    }
    else
    {
      std::wstring::push_back((const void **)v66, 33LL);
    }
    v54 = (const unsigned __int16 *)&v78;
    if ( v80 >= 8 )
      v54 = (const unsigned __int16 *)v78;
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v66, v54, v79);
    v55 = (const unsigned __int16 *)v73;
    if ( v75 >= 8 )
      v55 = v73[0];
    Microsoft::Diagnostics::WideStringStream::AppendString((Microsoft::Diagnostics::WideStringStream *)v81, v55, v74);
    std::wstring::_Tidy_deallocate((__int64)v62);
    v47 = v64;
  }
  std::wstring::_Tidy_deallocate((__int64)v47);
  std::wstring::operator=((_OWORD *)v19, (__int64)v66);
  std::wstring::operator=((_OWORD *)(v19 + 32), (__int64)v81);
  *a2 = v19;
  a2[1] = v59[1];
  std::wstring::_Tidy_deallocate((__int64)v84);
  std::wstring::_Tidy_deallocate((__int64)v70);
  std::wstring::_Tidy_deallocate((__int64)v81);
  std::wstring::_Tidy_deallocate((__int64)v66);
  std::wstring::_Tidy_deallocate((__int64)v73);
  std::wstring::_Tidy_deallocate((__int64)&v78);
  std::wstring::_Tidy_deallocate((__int64)v85);
  std::wstring::_Tidy_deallocate((__int64)v86);
  std::wstring::_Tidy_deallocate((__int64)v89);
  return a2;
}
