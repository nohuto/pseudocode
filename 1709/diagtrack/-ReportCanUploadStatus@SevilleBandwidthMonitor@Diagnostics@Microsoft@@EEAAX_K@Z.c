/*
 * XREFs of ?ReportCanUploadStatus@SevilleBandwidthMonitor@Diagnostics@Microsoft@@EEAAX_K@Z @ 0x18005DC70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::ReportCanUploadStatus(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        __int64 a2)
{
  int v3; // eax
  const char *v4; // r9
  char v5; // [rsp+20h] [rbp-278h]
  char v6; // [rsp+28h] [rbp-270h]
  int v7[2]; // [rsp+40h] [rbp-258h] BYREF
  __int64 v8; // [rsp+48h] [rbp-250h]
  _QWORD v9[2]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE v10[16]; // [rsp+60h] [rbp-238h] BYREF
  _BYTE v11[8]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v12[504]; // [rsp+78h] [rbp-220h] BYREF
  _BYTE v13[16]; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v9[1] = -2LL;
  v9[0] = a2;
  try
  {
    v6 = 0;
    v5 = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v11,
      L"BandwidthMonitor_CanSevilleUpload",
      0x400000000000LL,
      0LL,
      v5,
      v6);
    *(_QWORD *)v7 = L"CanUpload";
    v8 = 9LL;
    JsonBuilder::AddValue(
      (unsigned int)v12,
      (unsigned int)v10,
      0,
      (unsigned int)v13,
      (__int64)v7,
      249,
      1,
      (__int64)this + 8);
    *(_QWORD *)v7 = L"UploadSizeInBytes";
    v8 = 17LL;
    JsonBuilder::AddValue((unsigned int)v12, (unsigned int)v10, 0, (unsigned int)v13, (__int64)v7, 246, 8, (__int64)v9);
    v12[496] = 1;
    v12[39] = 1;
    v3 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v11,
           1);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        239LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
        (const char *)(unsigned int)v3);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v11);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF1,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\bandwidthmonitor.cpp",
      v4);
  }
}
