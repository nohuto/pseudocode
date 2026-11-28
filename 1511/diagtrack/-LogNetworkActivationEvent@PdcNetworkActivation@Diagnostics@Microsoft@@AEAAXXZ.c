/*
 * XREFs of ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC
 * Callers:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ @ 0x180068930 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x18002D104 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@W4SyntheticPermission@12@_K@Z @ 0x18002D35C (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18005B170 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::LogNetworkActivationEvent(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  char *Src; // rax
  __int64 v3; // rcx
  char *v4; // rbx
  wil *v5; // rcx
  unsigned int v6; // eax
  DWORD TickCount; // [rsp+40h] [rbp-108h] BYREF
  __int64 v8; // [rsp+48h] [rbp-100h] BYREF
  __int64 v9; // [rsp+50h] [rbp-F8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-F0h] BYREF
  __int128 v11; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v12; // [rsp+70h] [rbp-D8h]
  void *v13; // [rsp+80h] [rbp-C8h] BYREF
  int v14[30]; // [rsp+88h] [rbp-C0h] BYREF
  int v15[12]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v12 = -2LL;
  try
  {
    TickCount = GetTickCount();
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)&v13,
      L"PdcNetworkActivation_2",
      0x800000000000LL,
      0,
      0,
      2,
      *(_QWORD *)&SystemTimeAsFileTime);
    Src = (char *)this + 8;
    if ( *((_QWORD *)this + 4) >= 8uLL )
      Src = *(char **)Src;
    v8 = (__int64)L"Name";
    v9 = 4LL;
    v3 = -1LL;
    do
      ++v3;
    while ( *(_WORD *)&Src[2 * v3] );
    JsonBuilder::AddValue((void **)v14, &v11, 0, (__int64)v15, (char **)&v8, 0xF7u, 2 * v3, Src);
    v8 = (__int64)L"Start";
    v9 = 5LL;
    v4 = (char *)this + 40;
    JsonBuilder::AddValue((void **)v14, &v11, 0, (__int64)v15, (char **)&v8, 0xF8u, 4u, v4);
    v8 = (__int64)L"End";
    v9 = 3LL;
    JsonBuilder::AddValue((void **)v14, &v11, 0, (__int64)v15, (char **)&v8, 0xF8u, 4u, (char *)&TickCount);
    TickCount -= *(_DWORD *)v4;
    v8 = (__int64)L"Length";
    v9 = 6LL;
    JsonBuilder::AddValue((void **)v14, &v11, 0, (__int64)v15, (char **)&v8, 0xF8u, 4u, (char *)&TickCount);
    Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
      (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v13,
      1);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(&v13);
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v5);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x50,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\pdcnetworkactivity.cpp",
      (const char *)v6);
  }
}
