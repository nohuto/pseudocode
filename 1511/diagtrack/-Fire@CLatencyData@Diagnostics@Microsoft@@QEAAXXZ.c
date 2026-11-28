/*
 * XREFs of ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001B224 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800150C8 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CLatencyData::Fire(Microsoft::Diagnostics::CLatencyData *this)
{
  __int64 v2; // xmm6_8
  double v3; // xmm3_8
  double v4; // xmm3_8
  double v5; // xmm3_8
  double v6; // xmm1_8
  int v7; // ebx
  __int64 v8; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _FILETIME v11; // [rsp+60h] [rbp-A8h] BYREF
  char v12; // [rsp+68h] [rbp-A0h]
  __int128 v13; // [rsp+70h] [rbp-98h] BYREF
  double v14; // [rsp+80h] [rbp-88h] BYREF
  double Src; // [rsp+88h] [rbp-80h] BYREF
  double v16[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v17; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v18; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v19; // [rsp+C8h] [rbp-40h]
  __int128 v20; // [rsp+D8h] [rbp-30h]
  void *v21; // [rsp+E8h] [rbp-20h] BYREF
  int v22[30]; // [rsp+F0h] [rbp-18h] BYREF
  int v23[12]; // [rsp+168h] [rbp+60h] BYREF

  v16[1] = NAN;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 6) > *((_QWORD *)this + 5) )
  {
    v11 = (_FILETIME)this;
    EnterCriticalSection((LPCRITICAL_SECTION)this);
    v12 = 1;
    v17 = *(_OWORD *)((char *)this + 56);
    v2 = v17;
    v18 = *(_OWORD *)((char *)this + 72);
    v19 = *(_OWORD *)((char *)this + 88);
    v20 = *(_OWORD *)((char *)this + 104);
    utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v11);
    if ( v2 )
    {
      v3 = (double)(int)v2;
      if ( v2 < 0 )
        v3 = v3 + 1.844674407370955e19;
      Src = *(double *)&v19 / v3;
    }
    else
    {
      Src = 0.0;
    }
    if ( *((_QWORD *)&v17 + 1) )
    {
      v4 = (double)SDWORD2(v17);
      if ( v17 < 0 )
        v4 = v4 + 1.844674407370955e19;
      v14 = *((double *)&v19 + 1) / v4;
    }
    else
    {
      v14 = 0.0;
    }
    if ( (_QWORD)v18 )
    {
      v5 = (double)(int)v18;
      if ( (__int64)v18 < 0 )
        v5 = v5 + 1.844674407370955e19;
      v16[0] = *(double *)&v20 / v5;
    }
    else
    {
      v16[0] = 0.0;
    }
    if ( *((_QWORD *)&v18 + 1) )
    {
      v6 = (double)SDWORD2(v18);
      if ( v18 < 0 )
        v6 = v6 + 1.844674407370955e19;
      *(double *)&v11 = *((double *)&v20 + 1) / v6;
    }
    else
    {
      *(double *)&v11 = 0.0;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v21,
      L"LatencyData_0",
      0x400000000000LL,
      1,
      0,
      2,
      *(_QWORD *)&SystemTimeAsFileTime);
    v8 = (__int64)L"TriggerLatency";
    v9 = 14LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xFAu, 8u, (char *)&Src);
    v8 = (__int64)L"RealtimeDbLatency";
    v9 = 17LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xFAu, 8u, (char *)&v14);
    v8 = (__int64)L"NormalDbLatency";
    v9 = 15LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xFAu, 8u, (char *)v16);
    v8 = (__int64)L"HttpRequestLatency";
    v9 = 18LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xFAu, 8u, (char *)&v11);
    v8 = (__int64)L"TriggerCount";
    v9 = 12LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xF8u, 8u, (char *)&v17);
    v8 = (__int64)L"RealtimeUploadCount";
    v9 = 19LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xF8u, 8u, (char *)&v17 + 8);
    v8 = (__int64)L"NormalUploadCount";
    v9 = 17LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xF8u, 8u, (char *)&v18);
    v8 = (__int64)L"HttpRequestCount";
    v9 = 16LL;
    JsonBuilder::AddValue((void **)v22, &v13, 0, (__int64)v23, (char **)&v8, 0xF8u, 8u, (char *)&v18 + 8);
    v7 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v21,
           0);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v21);
    if ( v7 >= 0 )
    {
      GetSystemTimeAsFileTime(&v11);
      *((double *)this + 6) = *(double *)&v11;
      v8 = (__int64)this;
      EnterCriticalSection((LPCRITICAL_SECTION)this);
      LOBYTE(v9) = 1;
      memset_0((char *)this + 56, 0, 0x40uLL);
      Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(this);
      utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>((__int64)&v8);
    }
  }
}
