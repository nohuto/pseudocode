/*
 * XREFs of ?Fire@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015EDC8
 * Callers:
 *     ?OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x180058E74 (-OnWorkItemCompletion@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015F1A8 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::LatencyData::Fire(Microsoft::Diagnostics::LatencyData *this)
{
  int v2; // eax
  double v3; // xmm1_8
  double v4; // xmm1_8
  int v5; // ebx
  int v6; // eax
  _Mtx_t v7; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-B0h] BYREF
  _Mtx_t v10; // [rsp+60h] [rbp-A8h] BYREF
  char v11; // [rsp+68h] [rbp-A0h]
  __int128 v12; // [rsp+70h] [rbp-98h] BYREF
  __int128 v13; // [rsp+80h] [rbp-88h] BYREF
  __int128 v14; // [rsp+90h] [rbp-78h]
  __int64 v15; // [rsp+A0h] [rbp-68h]
  _BYTE v16[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v17[63]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v18[16]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v15 = -2LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( *(_QWORD *)&SystemTimeAsFileTime - *((_QWORD *)this + 12) > *((_QWORD *)this + 11) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v10,
      (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
    v13 = *(_OWORD *)((char *)this + 104);
    v14 = *(_OWORD *)((char *)this + 120);
    if ( v11 )
    {
      v2 = _Mtx_unlock(v10);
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
      *(double *)&v10 = *((double *)&v14 + 1) / v4;
    }
    else
    {
      *(double *)&v10 = 0.0;
    }
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v16,
      (__int64)L"LatencyData_0",
      0x400000000000LL,
      0,
      0,
      0);
    v7 = (_Mtx_t)L"TriggerLatency";
    v8 = 14LL;
    JsonBuilder::AddValue(v17, &v12, 0, (__int64)v18, (__int64)&v7, 248, 8, (__int64)&SystemTimeAsFileTime);
    v7 = (_Mtx_t)L"HttpRequestLatency";
    v8 = 18LL;
    JsonBuilder::AddValue(v17, &v12, 0, (__int64)v18, (__int64)&v7, 248, 8, (__int64)&v10);
    v7 = (_Mtx_t)L"TriggerCount";
    v8 = 12LL;
    JsonBuilder::AddValue(v17, &v12, 0, (__int64)v18, (__int64)&v7, 246, 8, (__int64)&v13);
    v7 = (_Mtx_t)L"HttpRequestCount";
    v8 = 16LL;
    JsonBuilder::AddValue(v17, &v12, 0, (__int64)v18, (__int64)&v7, 246, 8, (__int64)&v13 + 8);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v16,
           0);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v16);
    if ( v5 >= 0 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)&v10);
      *((double *)this + 12) = *(double *)&v10;
      std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
        (__int64)&v7,
        (Microsoft::Diagnostics::LatencyData *)((char *)this + 8));
      memset((char *)this + 104, 0, 0x20uLL);
      Microsoft::Diagnostics::LatencyData::WriteCurrentStateToRegistry(this);
      if ( (_BYTE)v8 )
      {
        v6 = _Mtx_unlock(v7);
        if ( v6 )
          std::_Throw_C_error(v6);
      }
    }
  }
}
