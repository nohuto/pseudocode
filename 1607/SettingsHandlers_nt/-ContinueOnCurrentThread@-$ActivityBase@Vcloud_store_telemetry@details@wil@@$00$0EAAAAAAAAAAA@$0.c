/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18026AF9C
 * Callers:
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::operator() @ 0x180268FBC (_lambda_6443db940031a6dcd2367cfa638f1713_--operator().c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::operator() @ 0x18026906C (_lambda_a5444def3f71658a4479e82f298a149f_--operator().c)
 *     _lambda_bcfc7e966661cc53cba1c728cadb07fa_::operator() @ 0x180269118 (_lambda_bcfc7e966661cc53cba1c728cadb07fa_--operator().c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::operator() @ 0x1802691FC (_lambda_edf0f563334cb2f96c743ded25f1f789_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800B95F8 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x18026C204 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  struct wil::details::cloud_store_telemetry *v4; // rax
  const struct _TlgProvider_t *v5; // rbp
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  if ( **((_DWORD **)a1 + 6) == 1 )
  {
    v4 = wil::details::cloud_store_telemetry::Instance();
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
    {
      v11 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4;
      TlgWrite(v5, &unk_1803841CC, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      this,
      a1,
      (const struct wil::details::StoredCallContextInfo *)(*((_QWORD *)a1 + 6) + 40LL));
  }
  else
  {
    memset_0(this, 0, 0x20uLL);
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    *((_QWORD *)this + 8) = 0LL;
  }
  return this;
}
