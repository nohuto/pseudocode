/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004A93C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18012D404 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x18003AC98 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBG@Z @ 0x18004A50C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBG@.c)
 *     ??$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBK@Z @ 0x18004A5AC (--$AddValueIfNotPresent@K@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBK@.c)
 *     ??$AddValueIfNotPresent@PEBG@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEBQEBG@Z @ 0x18004A650 (--$AddValueIfNotPresent@PEBG@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAE.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG1@Z @ 0x18004C9B0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x1800B3FB0 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?GetUnchecked@?$JsonImplementType@V?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@@SA?AV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBVJsonValue@@@Z @ 0x180157A3C (-GetUnchecked@-$JsonImplementType@V-$basic_string_view@GU-$char_traits@G@utl@@@utl@@@@SA-AV-$bas.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x180157EE8 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char *v2; // rsi
  __int128 v3; // xmm6
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rax
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int128 v9; // xmm7
  __int64 v10; // r8
  __m128i v11; // xmm6
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  _QWORD *v15; // r11
  __int64 v16; // rax
  unsigned __int16 **v17; // r11
  __int64 v18; // rax
  unsigned __int16 **v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned int v22; // [rsp+28h] [rbp-E0h]
  _WORD v23[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v24; // [rsp+4Ch] [rbp-BCh] BYREF
  __int128 v25; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v29[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v30[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-48h]
  __int64 *v34; // [rsp+C8h] [rbp-40h] BYREF
  std::_Ref_count_base *v35; // [rsp+D0h] [rbp-38h]
  _QWORD v36[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v37[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v38[4]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v39; // [rsp+118h] [rbp+10h] BYREF
  __int128 v40; // [rsp+128h] [rbp+20h] BYREF
  __int128 v41; // [rsp+138h] [rbp+30h] BYREF
  __int128 v42; // [rsp+148h] [rbp+40h] BYREF
  __int128 v43; // [rsp+158h] [rbp+50h] BYREF
  __int128 v44; // [rsp+168h] [rbp+60h] BYREF
  __int128 v45; // [rsp+178h] [rbp+70h] BYREF
  __int128 v46; // [rsp+188h] [rbp+80h] BYREF
  __int128 v47; // [rsp+198h] [rbp+90h] BYREF
  __int128 v48; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v49; // [rsp+1B8h] [rbp+B0h] BYREF
  __int128 v50; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v51[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v52[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v53; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v54[16]; // [rsp+208h] [rbp+100h] BYREF
  char v55; // [rsp+218h] [rbp+110h] BYREF
  char v56; // [rsp+228h] [rbp+120h] BYREF
  unsigned __int16 *v57[2]; // [rsp+238h] [rbp+130h] BYREF
  unsigned __int64 v58; // [rsp+248h] [rbp+140h]
  unsigned __int64 v59; // [rsp+250h] [rbp+148h]
  _QWORD v60[6]; // [rsp+258h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v38[2] = -2LL;
  v30[0] = L"a";
  v30[1] = 1LL;
  v2 = (char *)this + 8;
  *(_QWORD *)&v25 = (char *)this + 8;
  DWORD2(v25) = 0;
  v39 = v25;
  JsonBuilder::find<>((__int64)this + 8, &v31, (__int64)&v39, (__int64)v30);
  if ( !DWORD2(v31) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1BE,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v22);
    __debugbreak();
  }
  v58 = 0LL;
  v59 = 7LL;
  LOWORD(v57[0]) = 0;
  v3 = v31;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAE8 + 1, 0LL, 0LL) )
  {
    v4 = *((_QWORD *)*(&xmmword_18026EAE8 + 1) + 8);
    v32 = *((_DWORD *)this + 78);
    v33 = *((_QWORD *)this + 38);
    Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess(v4, &v34, &v32);
    v5 = v34;
    if ( v34 )
    {
      v6 = (__int64)v34;
      if ( (unsigned __int64)v34[3] >= 8 )
        v6 = *v34;
      v27 = v6;
      v40 = v3;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short const *>(
        (__int64)this,
        (__int64)&v40,
        (__int64)L"appId",
        &v27);
      v7 = v5 + 4;
      if ( (unsigned __int64)v5[7] >= 8 )
        v7 = (_QWORD *)*v7;
      v28 = v7;
      v41 = v3;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short const *>(
        (__int64)this,
        (__int64)&v41,
        (__int64)L"appVer",
        (__int64 *)&v28);
      std::wstring::operator=((char *)v57, (unsigned __int64 *)v5 + 8);
    }
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
  }
  v8 = *((_QWORD *)this + 38);
  v23[0] = HIWORD(v8);
  v42 = v3;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v43, &v42, L"ext", 0LL);
  v9 = v43;
  v44 = v43;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v26, &v44, L"app", L"1.1");
  v24 = v8;
  v45 = v26;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned long>(
    (__int64)this,
    (__int64)&v45,
    v10,
    (__int64)&v24);
  if ( v58 )
  {
    v36[0] = L"expId";
    v36[1] = 5LL;
    JsonBuilder::find<>((__int64)v2, &v25, (__int64)&v26, (__int64)v36);
    if ( DWORD2(v25) )
    {
      if ( *(_BYTE *)(*(_QWORD *)v25 + 4LL * DWORD2(v25) + 7) == 0xF5 )
      {
        v11 = *(__m128i *)JsonImplementType<utl::basic_string_view<unsigned short,utl::char_traits<unsigned short>>>::GetUnchecked(v51);
        Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v60);
        v12 = (const unsigned __int16 *)v57;
        if ( v59 >= 8 )
          v12 = v57[0];
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     (Microsoft::Diagnostics::WideStringStream *)v60,
                     v12,
                     v58);
        v14 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L",", 1uLL);
        Microsoft::Diagnostics::WideStringStream::AppendString(
          v14,
          (const unsigned __int16 *)v11.m128i_i64[0],
          _mm_srli_si128(v11, 8).m128i_u64[0]);
        v46 = v25;
        JsonBuilder::erase(v2, v52, &v46);
        v15 = v60;
        if ( v60[3] >= 8uLL )
          v15 = (_QWORD *)v60[0];
        v37[0] = L"expId";
        v37[1] = 5LL;
        v16 = -1LL;
        do
          ++v16;
        while ( *((_WORD *)v15 + v16) );
        JsonBuilder::AddValue(
          (_DWORD)v2,
          (unsigned int)&v53,
          0,
          (unsigned int)&v26,
          (__int64)v37,
          245,
          2 * v16,
          (__int64)v15);
        std::wstring::_Tidy_deallocate((__int64)v60);
      }
      else
      {
        v47 = v25;
        JsonBuilder::erase(v2, v54, &v47);
        v17 = v57;
        if ( v59 >= 8 )
          v17 = (unsigned __int16 **)v57[0];
        v38[0] = L"expId";
        v38[1] = 5LL;
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)v17 + v18) );
        JsonBuilder::AddValue(
          (_DWORD)v2,
          (unsigned int)&v55,
          0,
          (unsigned int)&v26,
          (__int64)v38,
          245,
          2 * v18,
          (__int64)v17);
      }
    }
    else
    {
      v19 = v57;
      if ( v59 >= 8 )
        v19 = (unsigned __int16 **)v57[0];
      v29[0] = L"expId";
      v29[1] = 5LL;
      v20 = -1LL;
      do
        ++v20;
      while ( *((_WORD *)v19 + v20) );
      JsonBuilder::AddValue(
        (_DWORD)v2,
        (unsigned int)&v56,
        0,
        (unsigned int)&v26,
        (__int64)v29,
        245,
        2 * v20,
        (__int64)v19);
    }
  }
  v48 = v9;
  Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(this, &v49, &v48, L"os", L"1.1");
  v50 = v49;
  Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
    (__int64)this,
    (__int64)&v50,
    v21,
    (__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)v57);
}
