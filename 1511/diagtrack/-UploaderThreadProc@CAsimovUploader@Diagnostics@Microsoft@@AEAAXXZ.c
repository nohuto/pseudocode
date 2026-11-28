/*
 * XREFs of ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224
 * Callers:
 *     ?StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x180087A10 (-StaticUploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x180009294 (-ReadPhaseShiftTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTi.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180017224 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z @ 0x18001BBD4 (-WaitForMultipleObjectsWrapper@CAsimovUploader@Diagnostics@Microsoft@@CAKKPEBQEAXHK@Z.c)
 *     ?ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer@23@@Z @ 0x18001D594 (-ConfigureTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAXAEBUConfig@CConditionalTimer.c)
 *     ?HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x18001DD08 (-HasRemainingData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerPersistence@@W4Tri.c)
 *     ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001DD74 (--1ReadResult@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z @ 0x18001DDA0 (-DeleteData@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXAEBUReadResult@23@@Z.c)
 *     ?FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001DF6C (-FlushToFile@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadResult@23@@Z @ 0x18001E098 (-GetDataByLatency@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@AEAUReadR.c)
 *     ?MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@K@Z @ 0x18001E85C (-MultiByteStringToWideString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001E9AC (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z @ 0x18001F48C (-FlushPreCompressBuffers@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerLatency@@@Z.c)
 *     ??0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z @ 0x18001F59C (--0PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@PEAXPEAG_N@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180038C20 (-GetSetting@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$ch_ea_180038C20.c)
 *     ?TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180040454 (-TurnOnNormalTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z @ 0x1800404BC (-SetTimer@CSystemStateManager@Diagnostics@Microsoft@@QEAAXPEAX_N@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068930 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800691E0 (--1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateNormalDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180069BBC (-UpdateNormalDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006A0F4 (-UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@@@Z @ 0x180083ECC (-ArePreCompressBuffersEmpty@CRingBufferEventStore@Diagnostics@Microsoft@@QEAA_NW4TriggerLatency@.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     ?TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180086ED8 (-TurnOnRealTimeTimer@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditionalTimer@23@@Z @ 0x18008748C (-ReadNormalUploadTimerConfig@CAsimovUploader@Diagnostics@Microsoft@@QEAAXAEAUConfig@CConditional.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     TemplateEventDescriptor @ 0x1800C17F0 (TemplateEventDescriptor.c)
 *     ?Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@@@Z @ 0x1800D09CC (-Clear@CRingBufferEventStore@Diagnostics@Microsoft@@QEAAXW4TriggerPersistence@@W4TriggerLatency@.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc(
        Microsoft::Diagnostics::CAsimovUploader *this)
{
  unsigned int v2; // ebx
  char v3; // r14
  char v4; // r15
  char v5; // si
  unsigned int v6; // r12d
  unsigned int v7; // ecx
  int v8; // r8d
  unsigned int v9; // ebx
  char v10; // r13
  signed __int32 v11; // eax
  __int32 v12; // eax
  const struct Microsoft::Diagnostics::CConditionalTimer::Config *v13; // r8
  char v14; // r14
  __int64 v15; // rdx
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  int v19; // eax
  int v20; // edx
  unsigned int v21; // ebx
  int v22; // eax
  int v23; // edx
  unsigned int v24; // ebx
  __int64 v25; // rcx
  char v26; // r14
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // al
  char v33; // [rsp+48h] [rbp-C0h]
  char v34; // [rsp+49h] [rbp-BFh] BYREF
  char v35; // [rsp+4Ah] [rbp-BEh] BYREF
  char v36; // [rsp+4Bh] [rbp-BDh]
  unsigned int v37; // [rsp+4Ch] [rbp-BCh]
  unsigned int v38; // [rsp+50h] [rbp-B8h]
  char v39; // [rsp+54h] [rbp-B4h] BYREF
  int v40; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-A8h] BYREF
  ULONGLONG TickCount64; // [rsp+68h] [rbp-A0h]
  _DWORD v43[6]; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v44[6]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE *v45; // [rsp+A0h] [rbp-68h]
  char v46; // [rsp+A8h] [rbp-60h]
  _QWORD v47[2]; // [rsp+B0h] [rbp-58h] BYREF
  int v48; // [rsp+C0h] [rbp-48h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D8h] [rbp-30h] BYREF
  char v51; // [rsp+E0h] [rbp-28h]
  _BYTE v52[16]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  __int128 v55; // [rsp+108h] [rbp+0h] BYREF
  __int64 v56; // [rsp+118h] [rbp+10h]
  __int64 v57; // [rsp+120h] [rbp+18h]
  __int16 v58; // [rsp+128h] [rbp+20h]
  __int64 v59; // [rsp+138h] [rbp+30h] BYREF
  char v60; // [rsp+140h] [rbp+38h]
  _BYTE v61[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v62; // [rsp+158h] [rbp+50h]
  __int64 v63; // [rsp+160h] [rbp+58h]
  __int128 v64; // [rsp+168h] [rbp+60h] BYREF
  __int64 v65; // [rsp+178h] [rbp+70h]
  __int64 v66; // [rsp+180h] [rbp+78h]
  __int16 v67; // [rsp+188h] [rbp+80h]
  _BYTE v68[48]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE Src[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v70[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v71[32]; // [rsp+208h] [rbp+100h] BYREF
  _BYTE v72[32]; // [rsp+228h] [rbp+120h] BYREF
  void *v73[4]; // [rsp+248h] [rbp+140h] BYREF
  _BYTE pData[32]; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v49 = -2LL;
  v2 = -1;
  v3 = 0;
  v33 = 0;
  v73[0] = *((void **)this + 12);
  v73[1] = *((void **)this + 852);
  v73[2] = *((void **)this + 4);
  v73[3] = *((void **)this + 6);
  v4 = 0;
  v5 = 0;
  TickCount64 = GetTickCount64();
  v6 = 0;
  Microsoft::Diagnostics::CSystemStateManager::SetTimer(
    *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
    *((void **)this + 4),
    1);
  Microsoft::Diagnostics::PdcNetworkActivation::PdcNetworkActivation(
    (Microsoft::Diagnostics::PdcNetworkActivation *)v68,
    qword_180176D68,
    L"AsimovUploader",
    0);
  while ( 1 )
  {
    v9 = Microsoft::Diagnostics::CAsimovUploader::WaitForMultipleObjectsWrapper(v7, v73, v8, v2);
    if ( v9 == -1 )
      break;
    v10 = 0;
    v36 = 0;
    v38 = -1;
    v37 = -1;
    if ( v9 - 2 <= 1 || (v9 != 258 || v3) && v9 <= 1 )
    {
      v5 = 0;
      v4 = 0;
    }
    v45 = v68;
    v46 = 1;
    if ( !v9 )
    {
      _m_prefetchw((char *)this + 76);
      if ( _InterlockedOr((volatile signed __int32 *)this + 19, 0) )
      {
        v4 = 1;
        v5 = 1;
      }
      goto LABEL_22;
    }
    if ( v9 == 1 )
    {
      v5 = 1;
      v4 = 1;
      v33 = 1;
    }
    else
    {
      if ( v9 != 2 )
      {
        if ( v9 == 3 )
          v5 = 1;
        if ( v9 == 258 )
          goto LABEL_23;
        goto LABEL_22;
      }
      v4 = 1;
      _m_prefetchw((char *)this + 80);
      v11 = _InterlockedOr((volatile signed __int32 *)this + 20, 0);
      if ( !v11 )
      {
        memset(v43, 255, 20);
        v43[5] = 0;
        Microsoft::Diagnostics::CAsimovUploader::ReadPhaseShiftTimerConfig(
          this,
          (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v43);
        v12 = 1;
        v13 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v43;
        goto LABEL_17;
      }
      if ( v11 == 1 )
      {
        memset(v44, 255, 20);
        v44[5] = 0;
        Microsoft::Diagnostics::CAsimovUploader::ReadNormalUploadTimerConfig(
          this,
          (struct Microsoft::Diagnostics::CConditionalTimer::Config *)v44);
        v12 = 2;
        v13 = (const struct Microsoft::Diagnostics::CConditionalTimer::Config *)v44;
LABEL_17:
        _InterlockedExchange((volatile __int32 *)this + 20, v12);
        Microsoft::Diagnostics::CSystemStateManager::ConfigureTimer(
          *((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40 + 1),
          *((void **)this + 4),
          v13);
      }
    }
LABEL_22:
    TickCount64 = GetTickCount64();
LABEL_23:
    if ( v4 && v9 <= 3 )
    {
      v14 = 1;
      Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(xmmword_180176CE0, 0LL);
      v2 = 0;
    }
    else
    {
      v2 = 0;
      v14 = 0;
    }
    _m_prefetchw((char *)this + 72);
    if ( _InterlockedOr((volatile signed __int32 *)this + 18, 0) )
    {
      _m_prefetchw((char *)this + 76);
      if ( !_InterlockedOr((volatile signed __int32 *)this + 19, 0) )
      {
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
        Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
        return;
      }
    }
    if ( *((_DWORD *)this + 1678)
      || !Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40
                                                                         + 1)) )
    {
LABEL_34:
      v40 = 0;
      std::wstring::wstring(Src, L"DisableAllUploads");
      Microsoft::Diagnostics::CSettingsManager::GetSetting(pv, Src, &v40);
      std::wstring::_Tidy(Src, 1LL, 0LL);
      if ( v5 && v40 != 1 )
      {
        LOBYTE(v17) = 1;
        Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers(xmmword_180176CE0, v17);
        v59 = 0LL;
        v60 = 0;
        v63 = 15LL;
        v62 = 0LL;
        v61[0] = 0;
        v64 = 0LL;
        v65 = 0LL;
        v66 = 0LL;
        v67 = -1;
        if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
                                xmmword_180176CE0,
                                1LL,
                                &v59) )
        {
          if ( !*((_BYTE *)this + 6752) )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
          v34 = 0;
          v19 = Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v70, v61);
          LOBYTE(v20) = v60;
          v21 = 1000
              * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                  (_DWORD)this,
                  v20,
                  v19,
                  (unsigned int)&v64,
                  HIDWORD(v66),
                  1,
                  0,
                  (__int64)&v34);
          v38 = v21;
          std::wstring::_Tidy(v70, 1LL, 0LL);
          if ( v21 )
          {
            v2 = 0;
            HIBYTE(word_180176D78) = 0;
          }
          else
          {
            v2 = 0;
            v10 = 1;
            v5 = 0;
            v38 = -1;
            GetSystemTimeAsFileTime((LPFILETIME)(*((_QWORD *)this + 856) + 8LL));
            Microsoft::Diagnostics::CLatencyData::UpdateRealtimeDbLatency(lpCriticalSection);
            Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
              xmmword_180176CE0,
              (const struct Microsoft::Diagnostics::ReadResult *)&v59);
          }
          if ( v34 )
            Microsoft::Diagnostics::CRingBufferEventStore::Clear(xmmword_180176CE0);
        }
        else
        {
          v5 = 0;
        }
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v59);
      }
      if ( !v4 || v40 == 1 )
      {
        v4 = 0;
      }
      else
      {
        v50 = 0LL;
        v51 = 0;
        v54 = 15LL;
        v53 = 0LL;
        v52[0] = 0;
        v55 = 0LL;
        v56 = 0LL;
        v57 = 0LL;
        v58 = -1;
        if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::GetDataByLatency(
                                xmmword_180176CE0,
                                0LL,
                                &v50) )
        {
          if ( !*((_BYTE *)this + 6752) )
            Microsoft::Diagnostics::PdcNetworkActivation::Activate((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
          v35 = 0;
          if ( *((_BYTE *)this + 6753) || v33 )
            LOBYTE(v2) = 1;
          v22 = Microsoft::Diagnostics::Utils::MultiByteStringToWideString(v72, v52);
          LOBYTE(v23) = v51;
          v24 = 1000
              * Microsoft::Diagnostics::CAsimovUploader::UploadBufferAndCalculateWaitTime(
                  (_DWORD)this,
                  v23,
                  v22,
                  (unsigned int)&v55,
                  HIDWORD(v57),
                  v2,
                  0,
                  (__int64)&v35);
          v37 = v24;
          std::wstring::_Tidy(v72, 1LL, 0LL);
          if ( v24 )
          {
            v2 = 0;
            HIBYTE(word_180176D78) = 0;
          }
          else
          {
            v36 = 1;
            v2 = 0;
            v4 = 0;
            v37 = -1;
            GetSystemTimeAsFileTime(*((LPFILETIME *)this + 856));
            GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
            _InterlockedExchange64((volatile __int64 *)this + 857, *(_QWORD *)&SystemTimeAsFileTime);
            if ( v14 )
            {
              Microsoft::Diagnostics::CLatencyData::UpdateNormalDbLatency(lpCriticalSection);
              Microsoft::Diagnostics::CLatencyData::Fire((Microsoft::Diagnostics::CLatencyData *)lpCriticalSection);
            }
            Microsoft::Diagnostics::CRingBufferEventStore::DeleteData(
              xmmword_180176CE0,
              (const struct Microsoft::Diagnostics::ReadResult *)&v50);
          }
          if ( v35 )
            Microsoft::Diagnostics::CRingBufferEventStore::Clear(xmmword_180176CE0);
        }
        else
        {
          v4 = 0;
        }
        Microsoft::Diagnostics::ReadResult::~ReadResult((Microsoft::Diagnostics::ReadResult *)&v50);
      }
      if ( v10 )
      {
        LOBYTE(v18) = 1;
        if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(
                                xmmword_180176CE0,
                                v17,
                                v18)
          || (_m_prefetchw((char *)this + 76),
              v25 = *((unsigned int *)this + 19),
              _InterlockedOr((volatile signed __int32 *)this + 19, 0)) )
        {
          v5 = 1;
          v38 = 0;
        }
        else
        {
          LOBYTE(v17) = 1;
          if ( !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                                   xmmword_180176CE0,
                                   v17) )
            Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(v25, &AsimovUploader_RealtimeUploadSucceeded);
      }
      v26 = v36;
      if ( v36 )
      {
        if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(
                                xmmword_180176CE0,
                                v17,
                                0LL)
          || (_m_prefetchw((char *)this + 76), _InterlockedOr((volatile signed __int32 *)this + 19, 0)) )
        {
          v4 = 1;
          v37 = 0;
        }
        else if ( !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                                      xmmword_180176CE0,
                                      0LL) )
        {
          Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(this);
        }
        if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
          TemplateEventDescriptor(1LL, &AsimovUploader_NormalUploadSucceeded);
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012AFED, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      _m_prefetchw((char *)this + 76);
      if ( _InterlockedOr((volatile signed __int32 *)this + 19, 0) )
      {
        if ( !v10 && !v26 )
          _InterlockedExchange((volatile __int32 *)this + 19, 0);
LABEL_98:
        v6 = 0;
        *((_DWORD *)this + 1678) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 5992);
        goto LABEL_99;
      }
      v2 = v38;
      if ( v37 < v38 )
        v2 = v37;
      if ( v2 - 1 > 0xFFFFFFFD )
        goto LABEL_98;
      if ( Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40
                                                                          + 1))
        && v6 >= *((_DWORD *)this + 1678) )
      {
        v2 = -1;
        v6 = 0;
        *((_DWORD *)this + 1679) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6136);
        v27 = *((_DWORD *)this + 1678);
        if ( v27 )
          *((_DWORD *)this + 1678) = v27 - 1;
      }
      else if ( Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*((Microsoft::Diagnostics::CSystemStateManager **)&xmmword_180176D40
                                                                               + 1))
             || v6 < *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 5992) )
      {
        ++v6;
      }
      else
      {
        v2 = -1;
        v6 = 0;
        *((_DWORD *)this + 1679) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6136);
      }
LABEL_99:
      v3 = v33;
      if ( GetTickCount64() - TickCount64 <= 0x124F80 || v33 )
        goto LABEL_107;
      v2 = -1;
      if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(xmmword_180176CE0, v28, 0LL)
        || !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                               xmmword_180176CE0,
                               0LL) )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnNormalTimer(this);
      }
      LOBYTE(v30) = 1;
      if ( (unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::HasRemainingData(xmmword_180176CE0, v29, v30)
        || (LOBYTE(v31) = 1,
            !(unsigned __int8)Microsoft::Diagnostics::CRingBufferEventStore::ArePreCompressBuffersEmpty(
                                xmmword_180176CE0,
                                v31)) )
      {
        Microsoft::Diagnostics::CAsimovUploader::TurnOnRealTimeTimer(this);
LABEL_107:
        if ( v2 != -1 )
          goto LABEL_109;
      }
      Microsoft::Diagnostics::CRingBufferEventStore::FlushToFile(xmmword_180176CE0);
      v4 = 0;
      v5 = 0;
LABEL_109:
      if ( v2 )
      {
        v3 = 0;
        v33 = 0;
        v32 = v46;
      }
      else
      {
        v32 = 0;
      }
      if ( v32 )
        Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
    }
    else
    {
      ++*((_DWORD *)this + 1698);
      std::string::string((__int64)v71);
      std::_Random_device();
      LOBYTE(v15) = 1;
      std::string::_Tidy(v71, v15, 0LL);
      v47[0] = &v39;
      v47[1] = 32LL;
      v48 = -1;
      v16 = std::_Rng_from_urng<unsigned long,std::random_device>::operator()(v47, 100LL) + 1;
      if ( v16 > *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((char *)this + 6424) )
      {
        v2 = 0;
        goto LABEL_34;
      }
      ++*((_DWORD *)this + 1699);
      v2 = -1;
      v4 = 0;
      v5 = 0;
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((Microsoft::Diagnostics::PdcNetworkActivation *)v68);
      v3 = v33;
    }
  }
  wil::details::in1diag3::Throw_GetLastError(
    retaddr,
    (void *)0x1FE,
    (unsigned int)"base\\diagnosis\\diagtrack\\matchengine\\asimovuploader.cpp",
    (const char *)0xFFFFFFFFLL);
}
