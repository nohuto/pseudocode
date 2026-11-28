/*
 * XREFs of ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180014D98
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BAC0 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008CB48 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLatencyData::Fire(Microsoft::Diagnostics::CLatencyData *this)
{
  unsigned int v2; // eax
  __int64 v3; // xmm6_8
  double v4; // xmm1_8
  double v5; // xmm1_8
  int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v11; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+68h] [rbp-A0h]
  double Src; // [rsp+70h] [rbp-98h] BYREF
  int v14[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v15; // [rsp+88h] [rbp-80h] BYREF
  __int128 v16; // [rsp+98h] [rbp-70h]
  __int64 v17; // [rsp+A8h] [rbp-60h]
  _BYTE v18[8]; // [rsp+B8h] [rbp-50h] BYREF
  int v19[40]; // [rsp+C0h] [rbp-48h] BYREF
  int v20[14]; // [rsp+160h] [rbp+58h] BYREF

  v17 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    v11 = (_FILETIME)((char *)this + 8);
    v2 = _Mtx_lock((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
    std::_Check_C_return(v2);
    LOBYTE(v12) = 1;
    v15 = *(_OWORD *)((char *)this + 104);
    v3 = v15;
    v16 = *(_OWORD *)((char *)this + 120);
    std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v11);
    if ( v3 )
    {
      v4 = (double)(int)v3;
      if ( v3 < 0 )
        v4 = v4 + 1.844674407370955e19;
      Src = *(double *)&v16 / v4;
    }
    else
    {
      Src = 0.0;
    }
    if ( *((_QWORD *)&v15 + 1) )
    {
      v5 = (double)SDWORD2(v15);
      if ( v15 < 0 )
        v5 = v5 + 1.844674407370955e19;
      *(double *)&v11 = *((double *)&v16 + 1) / v5;
    }
    else
    {
      *(double *)&v11 = 0.0;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
      v18,
      L"LatencyData_0",
      0x400000000000LL,
      0LL,
      0,
      0,
      SystemTimeAsFileTime);
    v8 = (__int64)L"TriggerLatency";
    v9 = 14LL;
    JsonBuilder::AddValue((int)v19, (int)v14, 0, (int)v20, (__int64)&v8, 248, 8, &Src);
    v8 = (__int64)L"HttpRequestLatency";
    v9 = 18LL;
    JsonBuilder::AddValue((int)v19, (int)v14, 0, (int)v20, (__int64)&v8, 248, 8, &v11);
    v8 = (__int64)L"TriggerCount";
    v9 = 12LL;
    JsonBuilder::AddValue((int)v19, (int)v14, 0, (int)v20, (__int64)&v8, 246, 8, &v15);
    v8 = (__int64)L"HttpRequestCount";
    v9 = 16LL;
    JsonBuilder::AddValue((int)v19, (int)v14, 0, (int)v20, (__int64)&v8, 246, 8, (char *)&v15 + 8);
    v6 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v18,
           0);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v18);
    if ( v6 >= 0 )
    {
      GetSystemTimeAsFileTime(&v11);
      *((double *)this + 12) = *(double *)&v11;
      v8 = (__int64)this + 8;
      v7 = _Mtx_lock((Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
      std::_Check_C_return(v7);
      LOBYTE(v9) = 1;
      memset((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(this);
      std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
    }
  }
}
