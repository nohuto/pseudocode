/*
 * XREFs of _lambda_6e78acd6cdb03808e36747500fc72462_::operator() @ 0x1804B22AC
 * Callers:
 *     ??$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_6e78acd6cdb03808e36747500fc72462_@@@Z @ 0x1804B16BC (--$ForEachConnectedMonitor@V_lambda_6e78acd6cdb03808e36747500fc72462_@@@CGlobalRudeWindowManager.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18010E388 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1801A6D80 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowManager@@@std@@@std@@@std@@@2@AEBQEAUHMONITOR__@@@Z @ 0x1801A7068 (-lower_bound@-$_Hash@V-$_Umap_traits@PEAUHMONITOR__@@UMonitorRudeWindowData@CGlobalRudeWindowMan.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_6e78acd6cdb03808e36747500fc72462_::operator()(__int64 a1, IUnknown *a2)
{
  int v4; // eax
  int v5; // eax
  HRESULT v6; // eax
  _QWORD *v7; // rbx
  __int64 v8; // rax
  char v9; // di
  char v10; // bl
  HWND v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rax
  void *ppvOut; // [rsp+38h] [rbp-19h] BYREF
  __int128 v16; // [rsp+40h] [rbp-11h] BYREF
  __int64 v17; // [rsp+50h] [rbp-1h]
  unsigned __int8 v18[8]; // [rsp+58h] [rbp+7h] BYREF
  HWND v19[2]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+70h] [rbp+1Fh]
  __int64 v21; // [rsp+78h] [rbp+27h]
  struct tagRECT v22; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = -2LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, unsigned __int8 *))a2->__vftable[1].Release)(a2, v18);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x267,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  v5 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))a2->__vftable[3].QueryInterface)(a2, &v22);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x26A,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(a2, &IID_IRudeWindowManager, &GUID_4939ae60_cdee_45c3_8a2c_08e89a41e763, &ppvOut);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x26D,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v6);
    __debugbreak();
  }
  v7 = *(_QWORD **)a1;
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CGlobalRudeWindowManager::MonitorRudeWindowData,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CGlobalRudeWindowManager::MonitorRudeWindowData>>,0>>::lower_bound(
    *(_QWORD **)a1,
    &v16,
    v18);
  v8 = v16;
  if ( (_QWORD)v16 == *v7 )
  {
    v16 = 0LL;
    LODWORD(v17) = 2;
  }
  else
  {
    v16 = *(_OWORD *)(v16 + 24);
    v17 = *(_QWORD *)(v8 + 40);
  }
  *(_OWORD *)v19 = v16;
  v20 = v17;
  v9 = 1;
  v10 = v8 != *v7 && *(_DWORD *)(v8 + 40) == 1;
  v11 = v19[1];
  RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
    *(RudeWindowTraceLogging::CalculateRudeWindows **)(a1 + 8),
    *(struct IRudeWindowWin32Functions **)(*(_QWORD *)(a1 + 16) + 712LL),
    &v22,
    v10,
    v19[1],
    v19[0]);
  v13 = *(_QWORD *)(a1 + 16);
  if ( !*(_BYTE *)(v13 + 728) && !v10 )
    v9 = 0;
  *(_BYTE *)(v13 + 728) = v9;
  if ( v11 )
  {
    if ( v10 )
      goto LABEL_22;
    std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Insert<HWND__ * const &,std::_Nil>(
      (__int64 **)(*(_QWORD *)(a1 + 16) + 632LL),
      (__int64)&v16,
      (const unsigned __int8 *)v19);
  }
  if ( !v10 )
    v11 = 0LL;
LABEL_22:
  LOBYTE(v12) = v10;
  (*(void (__fastcall **)(void *, __int64, HWND))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v12, v11);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
}
