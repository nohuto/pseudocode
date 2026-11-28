/*
 * XREFs of ?_RetrieveSnappedWindowsForMonitor@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x18005C9D8
 * Callers:
 *     ?_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@@PEAUIAppLayout@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z @ 0x18005C7F0 (-_SnapAssistTriggered@CSnapAssistControllerBase@@IEAAJPEAUCRect@Geometry@@PEAUIImmersiveMonitor@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180038AF8 (-InternalRelease@-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ @ 0x1800417AC (-InternalRelease@-$ComPtr@UISnappedWindowModel@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlags@@PEAV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@@Z @ 0x1800EA1C0 (-GetSnappedWindowsOnMonitor@CSnappedWindowModel@@UEAAJPEAUIImmersiveMonitor@@W4SnappedWindowFlag.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x180102680 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::_RetrieveSnappedWindowsForMonitor(__int64 a1, __int64 a2, LPVOID *a3)
{
  int Instance; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, LPVOID *); // rax
  int SnappedWindowsOnMonitor; // eax
  __int64 *v10; // rcx
  void *v11; // rax
  void *v12; // rax
  unsigned __int64 v14; // rdi
  int v15; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v17; // [rsp+38h] [rbp-18h]
  void *v18; // [rsp+40h] [rbp-10h]
  void *v19; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v21; // [rsp+60h] [rbp+10h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v21);
  Instance = CSnappedWindowModel_CreateInstance(0LL, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 40), 1LL);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
      (const char *)(unsigned int)Instance,
      v15);
  }
  else
  {
    pv = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v21 + 24LL);
    if ( (char *)v8 == (char *)CSnappedWindowModel::GetSnappedWindowsOnMonitor )
      SnappedWindowsOnMonitor = CSnappedWindowModel::GetSnappedWindowsOnMonitor(v21, a2, 1LL, &pv);
    else
      SnappedWindowsOnMonitor = v8(v21, a2, 1LL, &pv);
    v7 = SnappedWindowsOnMonitor;
    if ( SnappedWindowsOnMonitor < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCE,
        (unsigned int)"shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
        (const char *)(unsigned int)SnappedWindowsOnMonitor,
        v15);
      v12 = v17;
      v10 = (__int64 *)pv;
    }
    else
    {
      v10 = 0LL;
      *a3 = pv;
      v11 = v18;
      v18 = 0LL;
      a3[2] = v11;
      a3[1] = v17;
      a3[3] = v19;
      v12 = 0LL;
      v19 = 0LL;
      v7 = 0;
      pv = 0LL;
      v17 = 0LL;
    }
    if ( v10 )
    {
      v14 = 0LL;
      if ( v12 )
      {
        do
        {
          Microsoft::WRL::ComPtr<ISnappedWindow>::InternalRelease(&v10[v14]);
          v10 = (__int64 *)pv;
          ++v14;
        }
        while ( v14 < (unsigned __int64)v17 );
      }
      CoTaskMemFree(v10);
      pv = 0LL;
    }
    v17 = 0LL;
    v19 = 0LL;
  }
  Microsoft::WRL::ComPtr<ISnappedWindowModel>::InternalRelease(&v21);
  return v7;
}
