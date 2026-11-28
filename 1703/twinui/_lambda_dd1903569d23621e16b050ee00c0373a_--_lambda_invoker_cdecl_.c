/*
 * XREFs of _lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_ @ 0x18004E380
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x18004E4BC (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18004E728 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall lambda_dd1903569d23621e16b050ee00c0373a_::_lambda_invoker_cdecl_(
        wil::FailureInfo *pFailure,
        wchar_t *__p2,
        unsigned __int64 __p3)
{
  const char *pszFile; // rdx
  __int64 v4; // r9
  const char *v5; // rdx
  __int64 v6; // r9
  unsigned __int64 v7; // r10
  HRESULT hr; // [rsp+30h] [rbp-A8h] BYREF
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-A0h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-88h] BYREF
  void *v11; // [rsp+60h] [rbp-78h]
  int v12; // [rsp+68h] [rbp-70h]
  int v13; // [rsp+6Ch] [rbp-6Ch]
  HRESULT *p_hr; // [rsp+70h] [rbp-68h]
  __int64 v15; // [rsp+78h] [rbp-60h]
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+80h] [rbp-58h] BYREF
  __int64 v17; // [rsp+90h] [rbp-48h]
  __int64 v18; // [rsp+98h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+A0h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+B0h] [rbp-28h] BYREF

  if ( Tlgg_hTwinUITraceLoggingProviderProv.LevelPlus1 > 5 )
  {
    pszFile = pFailure->pszFile;
    hr = pFailure->hr;
    p_hr = &hr;
    v15 = 4LL;
    TlgCreateSz(&pDesc, pszFile);
    v5 = *(const char **)(v4 + 40);
    v17 = v4 + 56;
    v18 = 4LL;
    TlgCreateSz(&v19, v5);
    TlgCreateWsz(&v20, *(const wchar_t **)(v6 + 16));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (unsigned __int64)Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18059D2C1 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = v7;
    UserData.Size = *Tlgg_hTwinUITraceLoggingProviderProv.ProviderMetadataPtr;
    v11 = &unk_18059D2CC;
    UserData.Reserved = 2;
    v12 = 56;
    v13 = 1;
    EventWriteTransfer(Tlgg_hTwinUITraceLoggingProviderProv.RegHandle, &EventDescriptor, 0LL, 0LL, 7u, &UserData);
  }
}
