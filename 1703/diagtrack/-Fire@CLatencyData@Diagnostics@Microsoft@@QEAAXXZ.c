/*
 * XREFs of ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006EDEC
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x180024A40 (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D8E68 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CLatencyData::Fire(Microsoft::Diagnostics::CLatencyData *this)
{
  int v2; // eax
  double v3; // xmm1_8
  double v4; // xmm1_8
  int v5; // ebx
  int v6; // eax
  _Mtx_t v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t Src; // [rsp+60h] [rbp-A8h] BYREF
  char v11; // [rsp+68h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-98h] BYREF
  __int128 v13; // [rsp+80h] [rbp-88h] BYREF
  __int128 v14; // [rsp+90h] [rbp-78h]
  __int64 v15; // [rsp+A0h] [rbp-68h]
  void **v16; // [rsp+A8h] [rbp-60h] BYREF
  int v17[66]; // [rsp+B0h] [rbp-58h] BYREF
  int v18[28]; // [rsp+1B8h] [rbp+B0h] BYREF

  v15 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&Src,
      (Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
    v13 = *(_OWORD *)((char *)this + 104);
    v14 = *(_OWORD *)((char *)this + 120);
    if ( v11 )
    {
      v2 = _Mtx_unlock(Src);
      if ( v2 )
        std::_Throw_C_error(v2);
    }
    if ( (_QWORD)v13 )
    {
      v3 = (double)(int)v13;
      if ( (__int64)v13 < 0 )
        v3 = v3 + 1.844674407370955e19;
      *(double *)&SystemTimeAsFileTime = *(double *)&v14 / v3;
    }
    else
    {
      *(double *)&SystemTimeAsFileTime = 0.0;
    }
    if ( *((_QWORD *)&v13 + 1) )
    {
      v4 = (double)SDWORD2(v13);
      if ( v13 < 0 )
        v4 = v4 + 1.844674407370955e19;
      *(double *)&Src = *((double *)&v14 + 1) / v4;
    }
    else
    {
      *(double *)&Src = 0.0;
    }
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v16,
      L"LatencyData_0",
      0x400000000000LL,
      0,
      0,
      0,
      0);
    v16 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
    v7 = (_Mtx_t)L"TriggerLatency";
    v8 = 14LL;
    JsonBuilder::AddValue((void **)v17, &v12, 0, (__int64)v18, (char **)&v7, 0xF8u, 8u, (char *)&SystemTimeAsFileTime);
    v7 = (_Mtx_t)L"HttpRequestLatency";
    v8 = 18LL;
    JsonBuilder::AddValue((void **)v17, &v12, 0, (__int64)v18, (char **)&v7, 0xF8u, 8u, (char *)&Src);
    v7 = (_Mtx_t)L"TriggerCount";
    v8 = 12LL;
    JsonBuilder::AddValue((void **)v17, &v12, 0, (__int64)v18, (char **)&v7, 0xF6u, 8u, (char *)&v13);
    v7 = (_Mtx_t)L"HttpRequestCount";
    v8 = 16LL;
    JsonBuilder::AddValue((void **)v17, &v12, 0, (__int64)v18, (char **)&v7, 0xF6u, 8u, (char *)&v13 + 8);
    v5 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
           (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16,
           0);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v16);
    if ( v5 >= 0 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&Src);
      *((double *)this + 12) = *(double *)&Src;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v7,
        (Microsoft::Diagnostics::CLatencyData *)((char *)this + 8));
      memset((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry(this);
      if ( (_BYTE)v8 )
      {
        v6 = _Mtx_unlock(v7);
        if ( v6 )
          std::_Throw_C_error(v6);
      }
    }
  }
}
