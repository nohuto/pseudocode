/*
 * XREFs of ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800257CC
 * Callers:
 *     _lambda_deb91c232330fbe76e26ec60b031a14a_::operator() @ 0x180025D40 (_lambda_deb91c232330fbe76e26ec60b031a14a_--operator().c)
 *     _lambda_c72b04e60510168bce732c16133b4a4a_::operator() @ 0x180068990 (_lambda_c72b04e60510168bce732c16133b4a4a_--operator().c)
 *     _lambda_d025ee3d22b4a1301d076d9d3e4d7412_::operator() @ 0x1800692C4 (_lambda_d025ee3d22b4a1301d076d9d3e4d7412_--operator().c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     atexit @ 0x180089EE0 (atexit.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ??0?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B9600 (--0-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::CMetadataFactory::CreateMetadata(__int64 *a1, __int64 a2)
{
  __int128 *v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx
  const struct _TlgProvider_t *v10; // rcx
  UINT32 cData; // r9d
  char v12; // [rsp+30h] [rbp-39h] BYREF
  int v13; // [rsp+34h] [rbp-35h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  std::_Ref_count_base *v15; // [rsp+40h] [rbp-29h]
  int v16; // [rsp+48h] [rbp-21h]
  _BYTE pData[32]; // [rsp+50h] [rbp-19h] BYREF
  int *v18; // [rsp+70h] [rbp+7h]
  UINT32 v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  char *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]

  v16 = 0;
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
    (*(void (__fastcall **)(_QWORD, __int64 *, __int64))(*(_QWORD *)*v5 + 32LL))(*v5, &v14, a2);
    v7 = v14;
    if ( v14 )
    {
      *a1 = 0LL;
      a1[1] = 0LL;
      if ( a1 == &v14 )
      {
        v8 = v15;
      }
      else
      {
        v8 = (std::_Ref_count_base *)a1[1];
        a1[1] = (__int64)v15;
        v14 = *a1;
        v15 = v8;
        *a1 = v7;
      }
      if ( v8 )
        std::_Ref_count_base::_Decref(v8);
      return a1;
    }
    if ( v15 )
      std::_Ref_count_base::_Decref(v15);
    ++v5;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000000uLL) )
  {
    v13 = -1;
    v20 = 0;
    v23 = 0;
    v18 = &v13;
    v21 = &v12;
    v19 = cData;
    v12 = 0;
    v22 = 1;
    TlgWrite(v10, &unk_18012ACB5, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::shared_ptr<Microsoft::Diagnostics::IAction>::shared_ptr<Microsoft::Diagnostics::IAction>(a1);
  return a1;
}
