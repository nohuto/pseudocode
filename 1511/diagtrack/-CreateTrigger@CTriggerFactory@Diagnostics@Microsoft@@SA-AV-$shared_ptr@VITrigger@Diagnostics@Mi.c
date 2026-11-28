/*
 * XREFs of ?CreateTrigger@CTriggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180071540
 * Callers:
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18004A5D0 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800651EC (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800716D0 (-CreateTriggerByName@CoreExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VITrigger@Diagnost.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CTriggerFactory::CreateTrigger(__int64 *a1, __int64 a2)
{
  __int128 *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  void (__fastcall *v7)(_QWORD, __int64 *, __int64); // rbp
  __int64 v8; // rcx
  volatile signed __int32 *v9; // r14
  std::_Ref_count_base *v10; // rdx
  char v12; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-A0h] BYREF
  volatile signed __int32 *v14; // [rsp+40h] [rbp-98h]
  _DWORD v15[2]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-88h] BYREF
  _DWORD *v17; // [rsp+70h] [rbp-68h]
  __int64 v18; // [rsp+78h] [rbp-60h]
  char *v19; // [rsp+80h] [rbp-58h]
  __int64 v20; // [rsp+88h] [rbp-50h]

  v15[1] = 0;
  if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' & 1) == 0 )
  {
    qword_180177118 = 0LL;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' |= 1u;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector = 0LL;
    atexit(`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`dynamic atexit destructor for 'emptyVector'');
  }
  if ( *(&xmmword_180176D10 + 1) )
    v4 = (__int128 *)((char *)*(&xmmword_180176D10 + 1) + 8);
  else
    v4 = &`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector;
  v5 = *(_QWORD **)v4;
  v6 = (_QWORD *)*((_QWORD *)v4 + 1);
  while ( v5 != v6 )
  {
    v7 = *(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v5 + 24LL);
    if ( (char *)v7 == (char *)Microsoft::Diagnostics::CoreExtension::CreateTriggerByName )
      Microsoft::Diagnostics::CoreExtension::CreateTriggerByName(*v5, &v13, a2);
    else
      v7(*v5, &v13, a2);
    v8 = v13;
    if ( v13 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      if ( a1 == &v13 )
      {
        v10 = (std::_Ref_count_base *)v14;
      }
      else
      {
        v10 = 0LL;
        a1[1] = (__int64)v14;
        *a1 = v8;
        v14 = 0LL;
        v13 = 0LL;
      }
      if ( v10 )
        std::_Ref_count_base::_Decref(v10, (__int64)v10);
      return a1;
    }
    v9 = v14;
    if ( v14 && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    ++v5;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v15[0] = -1;
    v17 = v15;
    v19 = &v12;
    v18 = 4LL;
    v12 = 0;
    v20 = 1LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012ACF2, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(a1);
  return a1;
}
