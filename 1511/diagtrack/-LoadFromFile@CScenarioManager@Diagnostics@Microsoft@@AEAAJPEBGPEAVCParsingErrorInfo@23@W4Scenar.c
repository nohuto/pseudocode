/*
 * XREFs of ?LoadFromFile@CScenarioManager@Diagnostics@Microsoft@@AEAAJPEBGPEAVCParsingErrorInfo@23@W4ScenarioType@@AEAUScenarioStorageState@@@Z @ 0x18000E260
 * Callers:
 *     _lambda_264257871a8ea56cef00ae761d9390de_::operator() @ 0x18000BF74 (_lambda_264257871a8ea56cef00ae761d9390de_--operator().c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_acc640b2baa277ba70e2016a71cbf418_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000E090 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_acc640b2baa277ba70e2016a71cbf418_@@$0A@@std@@V-.c)
 *     _lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_::operator() @ 0x1800C05C0 (_lambda_fdeb3000b96bbbc0b9c0ef120cda0cd6_--operator().c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$_Func_class@JAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U32@U32@U32@@std@@IEAAXXZ @ 0x18000E430 (-_Tidy@-$_Func_class@JAEBV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@JAEAKU_Nil@2@U.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::LoadFromFile(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        char a4,
        __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  char *v10; // rax
  char *v11; // rax
  unsigned int v12; // ebx
  UINT32 v14; // r10d
  char cData; // [rsp+28h] [rbp-A1h]
  unsigned int v16; // [rsp+40h] [rbp-89h] BYREF
  __int128 v17; // [rsp+48h] [rbp-81h]
  __int64 v18; // [rsp+58h] [rbp-71h]
  _BYTE v19[24]; // [rsp+68h] [rbp-61h] BYREF
  char *v20; // [rsp+80h] [rbp-49h]
  _BYTE v21[24]; // [rsp+88h] [rbp-41h] BYREF
  char *v22; // [rsp+A0h] [rbp-29h]
  _BYTE v23[32]; // [rsp+A8h] [rbp-21h] BYREF
  _BYTE v24[16]; // [rsp+C8h] [rbp-1h] BYREF
  unsigned int *v25; // [rsp+D8h] [rbp+Fh]
  UINT32 v26; // [rsp+E0h] [rbp+17h]
  int v27; // [rsp+E4h] [rbp+1Bh]

  v18 = -2LL;
  v8 = 2LL;
  v9 = 2LL;
  do
  {
    v20 = 0LL;
    --v9;
  }
  while ( v9 );
  do
  {
    v22 = 0LL;
    --v8;
  }
  while ( v8 );
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v17 + 1) = a5;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v19);
  v10 = (char *)operator new(0x20uLL);
  if ( !v10 )
    std::_Xbad_alloc();
  *(_QWORD *)v10 = &std::_Func_impl<std::_Callable_obj<_lambda_2a9ec1227e75fa95e1382beb3d98b349_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v10 + 8) = v17;
  v20 = v10;
  *(_QWORD *)&v17 = a1;
  *((_QWORD *)&v17 + 1) = a5;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v21);
  v11 = (char *)operator new(0x20uLL);
  if ( !v11 )
    std::_Xbad_alloc();
  *(_QWORD *)v11 = &std::_Func_impl<std::_Callable_obj<_lambda_d19f37dc4888294c5c3657131c384fa3_,0>,std::allocator<std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>> const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v11 + 8) = v17;
  v22 = v11;
  cData = a4;
  v16 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD, _BYTE *, char))(**(_QWORD **)(a1 + 688) + 8LL))(
          *(_QWORD *)(a1 + 688),
          a2,
          0LL,
          v19,
          cData);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 696) + 48LL))(*(_QWORD *)(a1 + 696));
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, a2);
    v25 = &v16;
    v26 = v14;
    v27 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A035, 0LL, 0LL, v14, (EVENT_DATA_DESCRIPTOR *)v23);
  }
  v12 = v16;
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v21);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v21);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v19);
  std::_Func_class<long,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &,long,unsigned long &,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v19);
  return v12;
}
