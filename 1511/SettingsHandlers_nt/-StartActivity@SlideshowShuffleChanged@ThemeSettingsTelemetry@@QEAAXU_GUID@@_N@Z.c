/*
 * XREFs of ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x180151EE8
 * Callers:
 *     ??$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA?AV01@$$QEAU_GUID@@AEA_N@Z @ 0x18014B9A0 (--$Start@U_GUID@@AEA_N@SlideshowShuffleChanged@ThemeSettingsTelemetry@@SA-AV01@$$QEAU_GUID@@AEA_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180013BA4 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x18008F8E4 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18009E088 (-zInternalStart@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 */

void __fastcall ThemeSettingsTelemetry::SlideshowShuffleChanged::StartActivity(
        ThemeSettingsTelemetry::SlideshowShuffleChanged *this,
        struct _GUID *a2,
        unsigned __int8 a3)
{
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  const GUID *v8; // rax
  int v9; // [rsp+30h] [rbp-29h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-25h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+60h] [rbp+7h]
  int v13; // [rsp+68h] [rbp+Fh]
  int v14; // [rsp+6Ch] [rbp+13h]
  struct _GUID *v15; // [rsp+70h] [rbp+17h]
  int v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+7Ch] [rbp+23h]
  int *v18; // [rsp+80h] [rbp+27h]
  int v19; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]

  wil::ActivityBase<1,70368744177664,5>::zInternalStart((__int64)this);
  v6 = *((_QWORD *)this + 6);
  v7 = *(const struct _TlgProvider_t **)(v6 + 40);
  if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 40), 0x400000000000uLL) )
  {
    v14 = 0;
    v17 = 0;
    v20 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v9 = a3;
    v18 = &v9;
    v13 = 4;
    v15 = a2;
    v16 = 16;
    v19 = 4;
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId((__int64)this);
    TlgWrite(v7, &unk_1802BA2F0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v8, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)this);
}
