/*
 * XREFs of ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4
 * Callers:
 *     ??$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWindowManager@@AEAAXAEAVCalculateRudeWindows@RudeWindowTraceLogging@@PEAUHWND__@@PEAUIObjectArray@@AEBV_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@Z @ 0x1804B1A64 (--$ForEachMonitorFullscreenWindowIsOn@V_lambda_a9aeb085e15e55e8e9c992d85eedbca6_@@@CGlobalRudeWi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800D5DF8 (--0-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?end@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800D5E58 (-end@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AVIterator@1@XZ @ 0x1800D5E84 (-begin@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AVIterator@1@XZ.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA?AV?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@XZ @ 0x1800D5EB0 (--DIterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@QEAA-AV-$ComPtr@UIImmersiveMonitor@@@WRL@.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ @ 0x1800D5F10 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIImmersiveMonitor@@@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_::operator() @ 0x1804B2594 (_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_--operator().c)
 */

// Hidden C++ exception states: #wind=4
unsigned int __fastcall CGlobalRudeWindowManager::ForEachConnectedMonitor<_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  int v5; // eax
  CEnumerableObjectCollection *v7[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  __int64 v9[2]; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11[3]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  __int64 v13; // [rsp+80h] [rbp+10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v13 = a1;
  ObjectArrayAdapter<IImmersiveMonitor>::ObjectArrayAdapter<IImmersiveMonitor>((__int64)v7, a2);
  ObjectArrayAdapter<IImmersiveMonitor>::begin((__int64)v7, (__int64)&v8);
  ObjectArrayAdapter<IImmersiveMonitor>::end((__int64)v7, (__int64)&v10);
  while ( (_DWORD)v8 != v10 || v9[1] != v11[1] )
  {
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::operator*((__int64)&v8, &v14);
    v4 = v14;
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 48LL))(v14, &v13);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xE5,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
        (const char *)(unsigned int)v5);
LABEL_8:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      break;
    }
    if ( !(_DWORD)v13 )
      goto LABEL_8;
    lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_::operator()(a3, v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    LODWORD(v8) = v8 + 1;
    ObjectArrayAdapter<IImmersiveMonitor>::Iterator::GetCurrentObject(&v8);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v7);
}
