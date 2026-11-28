/*
 * XREFs of ?ContinueOnCurrentThread@?$ActivityBase@VClickNoteLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1804B52E0
 * Callers:
 *     _lambda_1009475db0b57a20cb45e223bdcac7ef_::operator() @ 0x1804B4AA4 (_lambda_1009475db0b57a20cb45e223bdcac7ef_--operator().c)
 *     _lambda_3a83f108c6f5576e1e6a9adad3059b59_::operator() @ 0x1804B4B84 (_lambda_3a83f108c6f5576e1e6a9adad3059b59_--operator().c)
 *     _lambda_5ecc9535661ce46ce975ee30c6bb68d3_::operator() @ 0x1804B4C40 (_lambda_5ecc9535661ce46ce975ee30c6bb68d3_--operator().c)
 *     _lambda_f46f9a56bbb4479dec5c593822765b97_::operator() @ 0x1804B4DF8 (_lambda_f46f9a56bbb4479dec5c593822765b97_--operator().c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180044C14 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x1804BB434 (-Instance@ClickNoteLogging@@KAPEAV1@XZ.c)
 */

wil::ActivityThreadWatcher *__fastcall wil::ActivityBase<ClickNoteLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
        struct wil::details::IFailureCallback *a1,
        wil::ActivityThreadWatcher *this)
{
  struct ClickNoteLogging *v4; // rax
  const struct _TlgProvider_t *v5; // rbp
  DWORD CurrentThreadId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  if ( **((_DWORD **)a1 + 6) == 1 )
  {
    v4 = ClickNoteLogging::Instance();
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)v4 + 1);
    if ( *(_DWORD *)v5 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v4 + 1), 0x400000000000uLL) )
    {
      v11 = 0;
      CurrentThreadId = GetCurrentThreadId();
      p_CurrentThreadId = &CurrentThreadId;
      v10 = 4;
      TlgWrite(v5, &unk_180699F70, (LPCGUID)(*((_QWORD *)a1 + 6) + 8LL), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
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
