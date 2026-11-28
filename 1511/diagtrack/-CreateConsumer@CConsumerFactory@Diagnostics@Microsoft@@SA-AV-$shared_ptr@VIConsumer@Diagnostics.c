/*
 * XREFs of ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CBA4
 * Callers:
 *     ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC (--0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600 (--0-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 *     ?FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800D084C (-FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CConsumerFactory::CreateConsumer(
        __int64 *a1,
        unsigned __int8 a2,
        __int64 a3)
{
  __int128 *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  const struct _TlgProvider_t *v10; // rcx
  UINT32 cData; // r9d
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-41h]
  char v13; // [rsp+30h] [rbp-39h] BYREF
  int v14; // [rsp+34h] [rbp-35h] BYREF
  __int64 v15; // [rsp+38h] [rbp-31h] BYREF
  std::_Ref_count_base *v16; // [rsp+40h] [rbp-29h]
  int v17; // [rsp+48h] [rbp-21h]
  _BYTE v18[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v19; // [rsp+70h] [rbp+7h]
  UINT32 v20; // [rsp+78h] [rbp+Fh]
  int v21; // [rsp+7Ch] [rbp+13h]
  char *v22; // [rsp+80h] [rbp+17h]
  int v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+8Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v17 = 0;
  if ( a2 )
  {
    LODWORD(pData) = a2;
    wil::details::in1diag3::FailFast_HrMsg(
      retaddr,
      (void *)0x2A,
      (unsigned int)"base\\diagnosis\\diagtrack\\factories\\consumerfactory.cpp",
      (const char *)0x80070057LL,
      (int)"Unsupported consumer TriggerDataType = %d",
      (const char *)pData);
    __debugbreak();
  }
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
    LOBYTE(a3) = 0;
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v5 + 40LL))(*v5, &v15, a3);
    v7 = v15;
    if ( v15 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      if ( a1 == &v15 )
      {
        v8 = v16;
      }
      else
      {
        v8 = (std::_Ref_count_base *)a1[1];
        a1[1] = (__int64)v16;
        v15 = *a1;
        v16 = v8;
        *a1 = v7;
      }
      if ( v8 )
        std::_Ref_count_base::_Decref(v8, v7);
      return a1;
    }
    if ( v16 )
      std::_Ref_count_base::_Decref(v16, 0LL);
    ++v5;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v14 = -1;
    v21 = 0;
    v24 = 0;
    v19 = &v14;
    v22 = &v13;
    v20 = cData;
    v13 = 0;
    v23 = 1;
    TlgWrite(v10, &unk_18012AC78, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)v18);
  }
  std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(a1);
  return a1;
}
