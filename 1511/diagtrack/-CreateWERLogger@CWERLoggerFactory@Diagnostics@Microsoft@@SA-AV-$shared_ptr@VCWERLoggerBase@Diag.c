/*
 * XREFs of ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D06A0
 * Callers:
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180096D20 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 *     ?PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@XZ @ 0x1800BE0A0 (-PopulateFromLegacyOs@CAuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@XZ.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x1800D6160 (-LogCorruptRingBufferWerGeneric@CRingBuffer@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B95D8 (--0-$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CWERLoggerFactory::CreateWERLogger(__int64 *a1)
{
  __int128 *v2; // rdi
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  std::_Ref_count_base *v6; // rcx
  const struct _TlgProvider_t *v7; // rcx
  UINT32 cData; // r9d
  char v10; // [rsp+38h] [rbp-29h] BYREF
  int v11; // [rsp+3Ch] [rbp-25h] BYREF
  __int64 v12; // [rsp+40h] [rbp-21h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-19h]
  int v14; // [rsp+50h] [rbp-11h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  int *v16; // [rsp+78h] [rbp+17h]
  UINT32 v17; // [rsp+80h] [rbp+1Fh]
  int v18; // [rsp+84h] [rbp+23h]
  char *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]

  v14 = 0;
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
    (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 48LL))(*v3, &v12);
    v5 = v12;
    if ( v12 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      if ( a1 == &v12 )
      {
        v6 = v13;
      }
      else
      {
        v6 = (std::_Ref_count_base *)a1[1];
        a1[1] = (__int64)v13;
        v12 = *a1;
        v13 = v6;
        *a1 = v5;
      }
      if ( v6 )
        std::_Ref_count_base::_Decref(v6, v5);
      return a1;
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13, 0LL);
    ++v3;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v11 = -1;
    v18 = 0;
    v21 = 0;
    v16 = &v11;
    v19 = &v10;
    v17 = cData;
    v10 = 0;
    v20 = 1;
    TlgWrite(v7, &unk_18012ABEE, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>(a1);
  return a1;
}
