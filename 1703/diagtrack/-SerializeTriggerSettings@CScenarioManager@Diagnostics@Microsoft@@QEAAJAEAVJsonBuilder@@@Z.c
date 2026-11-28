/*
 * XREFs of ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628
 * Callers:
 *     ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0 (-SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCAgentTr.c)
 *     ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8 (-SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18001BFDC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18001BFDC.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??0?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180109C68 (--0-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$pair@_KUTrig.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180109E00 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@U-$pair@_KUTri.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::SerializeTriggerSettings(
        Microsoft::Diagnostics::CScenarioManager *this,
        void **a2)
{
  int v4; // ebx
  char *v5; // rsi
  const void ***v6; // r15
  const void **v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r14
  unsigned __int16 *v10; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  const void **v22; // rax
  const void **i; // rax
  int v24; // ebx
  const char *v25; // r9
  __int64 result; // rax
  int v27; // [rsp+40h] [rbp-238h] BYREF
  int v28; // [rsp+44h] [rbp-234h] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-230h]
  int v30[4]; // [rsp+50h] [rbp-228h] BYREF
  __int128 Src; // [rsp+60h] [rbp-218h] BYREF
  char v32[16]; // [rsp+70h] [rbp-208h] BYREF
  __int128 v33; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v34[2]; // [rsp+90h] [rbp-1E8h] BYREF
  __int64 v35[2]; // [rsp+A0h] [rbp-1D8h] BYREF
  __int64 v36[2]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int64 v37[2]; // [rsp+C0h] [rbp-1B8h] BYREF
  __int64 v38[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-188h] BYREF
  int v40[4]; // [rsp+100h] [rbp-178h] BYREF
  __int128 v41; // [rsp+110h] [rbp-168h] BYREF
  __int128 v42; // [rsp+120h] [rbp-158h] BYREF
  __int128 v43; // [rsp+130h] [rbp-148h] BYREF
  __int128 v44; // [rsp+140h] [rbp-138h] BYREF
  __int128 v45; // [rsp+150h] [rbp-128h] BYREF
  unsigned __int16 *v46[4]; // [rsp+160h] [rbp-118h] BYREF
  _QWORD v47[3]; // [rsp+180h] [rbp-F8h] BYREF
  _QWORD v48[4]; // [rsp+198h] [rbp-E0h] BYREF
  _QWORD v49[4]; // [rsp+1B8h] [rbp-C0h] BYREF
  _QWORD v50[4]; // [rsp+1D8h] [rbp-A0h] BYREF
  _QWORD v51[4]; // [rsp+1F8h] [rbp-80h] BYREF
  _BYTE v52[48]; // [rsp+218h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v38[2] = -2LL;
  try
  {
    *(_QWORD *)&v33 = L"sampleNumber";
    *((_QWORD *)&v33 + 1) = 12LL;
    *(_QWORD *)v30 = a2;
    v30[2] = 0;
    v39 = *(_OWORD *)v30;
    JsonBuilder::AddValue(a2, &v41, 0, (__int64)&v39, (char **)&v33, 0xF8u, 8u, (char *)this + 536);
    v34[0] = (__int64)L"triggerSettings";
    v34[1] = 15LL;
    *(_QWORD *)&v33 = a2;
    DWORD2(v33) = 0;
    *(_OWORD *)v40 = v33;
    JsonBuilder::AddValue(a2, v30, 0, (__int64)v40, (char **)v34, 0xFFu, 0, 0LL);
    SRWLock = (PSRWLOCK)((char *)this + 448);
    v4 = *((_DWORD *)this + 114);
    v5 = (char *)this + 448;
    if ( v4 != GetCurrentThreadId() )
      AcquireSRWLockShared(SRWLock);
    v6 = (const void ***)*((_QWORD *)this + 58);
    v7 = *v6;
    while ( v7 != (const void **)v6 )
    {
      std::wstring::wstring((const void **)v46, v7 + 4);
      std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        (__int64)v47,
        (__int64)(v7 + 8));
      v8 = v47[0];
      v9 = v47[1];
      while ( v8 != v9 )
      {
        Src = *(_OWORD *)(v8 + 8);
        *(_QWORD *)v32 = *(_QWORD *)(v8 + 24);
        Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v52);
        v10 = (unsigned __int16 *)v46;
        if ( v46[3] >= (unsigned __int16 *)8 )
          v10 = v46[0];
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     (Microsoft::Diagnostics::CWideStringStream *)v52,
                     v10,
                     (unsigned __int64)v46[2]);
        v12 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L":", 1uLL);
        v13 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v12);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v13, L":", 1uLL);
        if ( *(double *)&Src != -1.0 )
        {
          std::operator+<unsigned short>(v48, (__int64)v52, L"SampleRate");
          v14 = v48;
          if ( v48[3] >= 8uLL )
            v14 = (_QWORD *)v48[0];
          v35[0] = (__int64)v14;
          v15 = -1LL;
          do
            ++v15;
          while ( *((_WORD *)v14 + v15) );
          v35[1] = v15;
          JsonBuilder::AddValue(a2, &v42, 0, (__int64)v30, (char **)v35, 0xF8u, 8u, (char *)&Src);
          std::wstring::_Tidy_deallocate_only((__int64)v48);
        }
        if ( BYTE8(Src) != 0xFF )
        {
          std::operator+<unsigned short>(v49, (__int64)v52, L"Latency");
          v28 = SBYTE8(Src);
          v16 = v49;
          if ( v49[3] >= 8uLL )
            v16 = (_QWORD *)v49[0];
          v36[0] = (__int64)v16;
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)v16 + v17) );
          v36[1] = v17;
          JsonBuilder::AddValue(a2, &v43, 0, (__int64)v30, (char **)v36, 0xF7u, 4u, (char *)&v28);
          std::wstring::_Tidy_deallocate_only((__int64)v49);
        }
        if ( BYTE9(Src) != 0xFF )
        {
          std::operator+<unsigned short>(v50, (__int64)v52, L"Persistence");
          v27 = SBYTE9(Src);
          v18 = v50;
          if ( v50[3] >= 8uLL )
            v18 = (_QWORD *)v50[0];
          v37[0] = (__int64)v18;
          v19 = -1LL;
          do
            ++v19;
          while ( *((_WORD *)v18 + v19) );
          v37[1] = v19;
          JsonBuilder::AddValue(a2, &v44, 0, (__int64)v30, (char **)v37, 0xF7u, 4u, (char *)&v27);
          std::wstring::_Tidy_deallocate_only((__int64)v50);
        }
        if ( *(_QWORD *)v32 )
        {
          std::operator+<unsigned short>(v51, (__int64)v52, L"CatName");
          v20 = v51;
          if ( v51[3] >= 8uLL )
            v20 = (_QWORD *)v51[0];
          v38[0] = (__int64)v20;
          v21 = -1LL;
          do
            ++v21;
          while ( *((_WORD *)v20 + v21) );
          v38[1] = v21;
          JsonBuilder::AddValue(a2, &v45, 0, (__int64)v30, (char **)v38, 0xF6u, 8u, v32);
          std::wstring::_Tidy_deallocate_only((__int64)v51);
        }
        std::wstring::_Tidy_deallocate_only((__int64)v52);
        v8 += 32LL;
      }
      std::pair<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>::~pair<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(v46);
      if ( !*((_BYTE *)v7 + 25) )
      {
        v22 = (const void **)v7[2];
        if ( *((_BYTE *)v22 + 25) )
        {
          for ( i = (const void **)v7[1]; !*((_BYTE *)i + 25) && v7 == i[2]; i = (const void **)i[1] )
            v7 = i;
          v7 = i;
        }
        else
        {
          do
          {
            v7 = v22;
            v22 = (const void **)*v22;
          }
          while ( !*((_BYTE *)v22 + 25) );
        }
      }
    }
    v24 = *((_DWORD *)v5 + 2);
    if ( v24 != GetCurrentThreadId() )
      ReleaseSRWLockShared(SRWLock);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x919,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v25);
  }
  return result;
}
