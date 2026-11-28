/*
 * XREFs of ?CreateAction@CActionFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@_N@Z @ 0x1800739F0
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB654 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600 (--0-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CActionFactory::CreateAction(__int64 *a1, __int64 a2, char a3, __int64 a4)
{
  __int128 *v7; // rdi
  _QWORD *v8; // rbx
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  const struct _TlgProvider_t *v13; // rcx
  __int64 cData; // r9
  char v15; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+34h] [rbp-45h] BYREF
  __int64 v17; // [rsp+38h] [rbp-41h] BYREF
  std::_Ref_count_base *v18; // [rsp+40h] [rbp-39h]
  int v19; // [rsp+48h] [rbp-31h]
  _BYTE pData[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v21; // [rsp+70h] [rbp-9h]
  __int64 v22; // [rsp+78h] [rbp-1h]
  char *v23; // [rsp+80h] [rbp+7h]
  __int64 v24; // [rsp+88h] [rbp+Fh]

  v19 = 0;
  if ( (`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' & 1) == 0 )
  {
    qword_180177118 = 0LL;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`local static guard' |= 1u;
    `Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector = 0LL;
    atexit(`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::`dynamic atexit destructor for 'emptyVector'');
  }
  if ( *(&xmmword_180176D10 + 1) )
    v7 = (__int128 *)((char *)*(&xmmword_180176D10 + 1) + 8);
  else
    v7 = &`Microsoft::Diagnostics::CLifetimeManager::GetAllExtensions'::`2'::emptyVector;
  v8 = *(_QWORD **)v7;
  v9 = (_QWORD *)*((_QWORD *)v7 + 1);
  while ( v8 != v9 )
  {
    LOBYTE(a4) = a3;
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64, __int64))(*(_QWORD *)*v8 + 8LL))(*v8, &v17, a2, a4);
    v10 = v17;
    if ( v17 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      if ( a1 == &v17 )
      {
        v11 = v18;
      }
      else
      {
        v11 = 0LL;
        a1[1] = (__int64)v18;
        *a1 = v10;
        v18 = 0LL;
        v17 = 0LL;
      }
      if ( v11 )
        std::_Ref_count_base::_Decref(v11, v10);
      return a1;
    }
    if ( v18 )
      std::_Ref_count_base::_Decref(v18, 0LL);
    ++v8;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v16 = -1;
    v21 = &v16;
    v23 = &v15;
    v22 = cData;
    v15 = 0;
    v24 = 1LL;
    TlgWrite(v13, &unk_18012AD2D, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(a1);
  return a1;
}
