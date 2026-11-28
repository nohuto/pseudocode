/*
 * XREFs of ?LogPdcNetworkEvent@PdcNetworkActivation@Diagnostics@Microsoft@@SAXAEBV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@JW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18001668C
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180009B34 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009CD8 (-Activate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::LogPdcNetworkEvent(
        _QWORD *a1,
        _QWORD *a2,
        int a3,
        int a4)
{
  __int64 v7; // rdi
  __int64 v8; // rax
  _QWORD *v9; // rax
  const char *v10; // r9
  char v11; // [rsp+20h] [rbp-188h]
  char v12; // [rsp+28h] [rbp-180h]
  __int64 v13; // [rsp+40h] [rbp-168h] BYREF
  __int64 v14; // [rsp+48h] [rbp-160h]
  __int64 v15; // [rsp+50h] [rbp-158h] BYREF
  __int64 v16; // [rsp+58h] [rbp-150h]
  int v17; // [rsp+60h] [rbp-148h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-140h] BYREF
  int v19[4]; // [rsp+70h] [rbp-138h] BYREF
  __int64 v20; // [rsp+80h] [rbp-128h]
  _BYTE v21[8]; // [rsp+90h] [rbp-118h] BYREF
  int v22[40]; // [rsp+98h] [rbp-110h] BYREF
  int v23[14]; // [rsp+138h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v20 = -2LL;
  v17 = a3;
  try
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = 0;
    v11 = 0;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _BYTE, _BYTE, _QWORD))Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent)(
      v21,
      L"PdcNetworkActivation_4",
      0x400000000000LL,
      0LL,
      v11,
      v12,
      SystemTimeAsFileTime);
    if ( a2[3] >= 8uLL )
      a2 = (_QWORD *)*a2;
    v15 = (__int64)L"State";
    v16 = 5LL;
    v7 = -1LL;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a2 + v8) );
    JsonBuilder::AddValue((int)v22, (int)&v13, 0, (int)v23, (__int64)&v15, 245, 2 * v8, a2);
    v9 = a1 + 6;
    if ( a1[9] >= 8uLL )
      v9 = (_QWORD *)*v9;
    v15 = (__int64)L"Name";
    v16 = 4LL;
    do
      ++v7;
    while ( *((_WORD *)v9 + v7) );
    JsonBuilder::AddValue((int)v22, (int)&v13, 0, (int)v23, (__int64)&v15, 245, 2 * v7, v9);
    v15 = a1[10];
    v13 = (__int64)L"Start";
    v14 = 5LL;
    JsonBuilder::AddValue((int)v22, (int)v19, 0, (int)v23, (__int64)&v13, 246, 8, &v15);
    v15 = GetTickCount64() - a1[10];
    v13 = (__int64)L"Duration";
    v14 = 8LL;
    JsonBuilder::AddValue((int)v22, (int)v19, 0, (int)v23, (__int64)&v13, 246, 8, &v15);
    v15 = a1[11];
    v13 = (__int64)L"Renewals";
    v14 = 8LL;
    JsonBuilder::AddValue((int)v22, (int)v19, 0, (int)v23, (__int64)&v13, 246, 8, &v15);
    LODWORD(v15) = a4;
    v13 = (__int64)L"Reason";
    v14 = 6LL;
    JsonBuilder::AddValue((int)v22, (int)v19, 0, (int)v23, (__int64)&v13, 247, 4, &v15);
    v13 = (__int64)L"NtStatus";
    v14 = 8LL;
    JsonBuilder::AddValue((int)v22, (int)v19, 0, (int)v23, (__int64)&v13, 247, 4, &v17);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v21,
      1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)v21);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      v10);
  }
}
