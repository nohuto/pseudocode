/*
 * XREFs of ?CreateScenarioManager@CScenarioManagerFactory@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCScenarioManager@Diagnostics@Microsoft@@U?$default_delete@VCScenarioManager@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180085540
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CScenarioManagerFactory::CreateScenarioManager(_QWORD *a1)
{
  __int128 *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  const struct _TlgProvider_t *v6; // rcx
  UINT32 cData; // r9d
  char v8; // [rsp+38h] [rbp-29h] BYREF
  __int64 v9; // [rsp+40h] [rbp-21h] BYREF
  int v10; // [rsp+48h] [rbp-19h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+17h]
  UINT32 v13; // [rsp+80h] [rbp+1Fh]
  int v14; // [rsp+84h] [rbp+23h]
  char *v15; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+90h] [rbp+2Fh]
  int v17; // [rsp+94h] [rbp+33h]

  v10 = 0;
  if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' & 1) == 0 )
  {
    qword_180177118 = 0LL;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' |= 1u;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector = 0LL;
    atexit(`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`dynamic atexit destructor for 'emptyVector'');
  }
  if ( *(&xmmword_180176D10 + 1) )
    v2 = (__int128 *)((char *)*(&xmmword_180176D10 + 1) + 8);
  else
    v2 = &`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector;
  v3 = *(_QWORD **)v2;
  v4 = (_QWORD *)*((_QWORD *)v2 + 1);
  while ( v3 != v4 )
  {
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 56LL))(*v3, &v9);
    if ( v9 )
    {
      *a1 = v9;
      return a1;
    }
    ++v3;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    LODWORD(v9) = -1;
    v14 = 0;
    v17 = 0;
    v12 = &v9;
    v15 = &v8;
    v13 = cData;
    v8 = 0;
    v16 = 1;
    TlgWrite(v6, &unk_18012AC2D, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *a1 = 0LL;
  return a1;
}
