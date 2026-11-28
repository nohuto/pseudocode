/*
 * XREFs of ?CEdgeInvoker_CreateInstance@@YAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x18000EFC4
 * Callers:
 *     ?_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z @ 0x180016F98 (-_AcquireInvokerForComponent@CEdgeUiManager@@AEAAJW4EDGEUI_COMPONENT@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTaskbarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x18000F054 (--$MakeAndInitialize@VCTaskbarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?InternalRelease@?$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x1800525C8 (-InternalRelease@-$ComPtr@VCTaskbarInvoker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEAPEAVCTitleBarInvoker@@AEAW4EDGEUI_COMPONENT@@@Z @ 0x180236304 (--$MakeAndInitialize@VCTitleBarInvoker@@V1@AEAW4EDGEUI_COMPONENT@@@Details@WRL@Microsoft@@YAJPEA.c)
 */

__int64 __fastcall CEdgeInvoker_CreateInstance(EDGEUI_COMPONENT component, CTitleBarInvoker *ppv, void **a3)
{
  int v4; // ecx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  void *retaddr; // [rsp+28h] [rbp+8h]
  EDGEUI_COMPONENT v12; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CTitleBarInvoker> spThis; // [rsp+38h] [rbp+18h] BYREF

  spThis.ptr_ = ppv;
  v12 = component;
  *a3 = 0LL;
  v4 = component - 3;
  if ( !v4 )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease((Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *)&spThis);
    v5 = Microsoft::WRL::Details::MakeAndInitialize<CTaskbarInvoker,CTaskbarInvoker,enum EDGEUI_COMPONENT &>(
           (CTaskbarInvoker **)&spThis,
           &v12);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1C2u,
        "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v5);
    }
    else
    {
      v7 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_00000000_0000_0000_c000_000000000046, a3);
      v6 = v7;
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x1C3u, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v7);
    }
    Microsoft::WRL::ComPtr<CTaskbarInvoker>::InternalRelease((Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *)&spThis);
    return v6;
  }
  if ( v4 == 1 )
  {
    spThis.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CTitleBarInvoker,CTitleBarInvoker,enum EDGEUI_COMPONENT &>(
           &spThis.ptr_,
           &v12);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = spThis.ptr_->QueryInterface(spThis.ptr_, &GUID_00000000_0000_0000_c000_000000000046, a3);
      v6 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::Return_Hr(retaddr, 0x1CBu, "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp", v10);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1CAu,
        "shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
        v9);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spThis);
    return v6;
  }
  return 0LL;
}
