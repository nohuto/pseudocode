/*
 * XREFs of ?_UpdateMonitorState@CEdgeInvoker@@IEAAJXZ @ 0x18000B3E0
 * Callers:
 *     ?HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@H@Z @ 0x18000B230 (-HitCornerOrEdge@CEdgeInvoker@@UEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICAT.c)
 *     ?StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z @ 0x18057CB20 (-StartSwipe@CEdgeInvoker@@UEAAJIUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z @ 0x180072230 (-HasFullScreenApp@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAH@Z.c)
 *     ?GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180072FA0 (-GetDisplayRect@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z @ 0x180073010 (-GetWorkArea@CImmersiveMonitor@@EEAAJPEAUtagRECT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeInvoker::_UpdateMonitorState(IUnknown **this)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  struct tagRECT *v4; // rdx
  int (*v5)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int DisplayRect; // eax
  struct tagRECT *v7; // rdx
  int (*v8)(CImmersiveMonitor *__hidden, struct tagRECT *); // rax
  int WorkArea; // eax
  HRESULT Service; // eax
  int (*v11)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *); // rax
  int HasFullScreenApp; // eax
  bool v13; // al
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  int v19; // [rsp+40h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp+28h] BYREF
  CFullScreenManager *v21; // [rsp+50h] [rbp+30h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(
         this[1],
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    v15 = (unsigned int)v2;
    v16 = 196LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)v15,
      savedregs);
    goto LABEL_16;
  }
  v4 = (struct tagRECT *)((char *)this + 68);
  v5 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 72LL);
  if ( v5 == CImmersiveMonitor::GetDisplayRect )
    DisplayRect = CImmersiveMonitor::GetDisplayRect((CImmersiveMonitor *)ppvOut, v4);
  else
    DisplayRect = ((__int64 (__fastcall *)(void *, struct tagRECT *))v5)(ppvOut, v4);
  v3 = DisplayRect;
  if ( DisplayRect < 0 )
  {
    v16 = 197LL;
LABEL_24:
    v15 = v3;
    goto LABEL_25;
  }
  v7 = (struct tagRECT *)((char *)this + 84);
  v8 = *(int (**)(CImmersiveMonitor *__hidden, struct tagRECT *))(*(_QWORD *)ppvOut + 88LL);
  if ( v8 == CImmersiveMonitor::GetWorkArea )
    WorkArea = CImmersiveMonitor::GetWorkArea((CImmersiveMonitor *)ppvOut, v7);
  else
    WorkArea = ((__int64 (__fastcall *)(void *, struct tagRECT *))v8)(ppvOut, v7);
  v3 = WorkArea;
  if ( WorkArea < 0 )
  {
    v16 = 198LL;
    goto LABEL_24;
  }
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Service = IUnknown_QueryService(
              this[1],
              (const GUID *const)&SID_FullScreenManager,
              &GUID_5f7c3ff2_e06b_42a9_b4de_c87109b32dd0,
              (void **)&v21);
  v3 = Service;
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC9,
      (unsigned int)"shell\\lib\\edgeinvoker\\edgeinvoker.cpp",
      (const char *)(unsigned int)Service,
      savedregs);
  }
  else
  {
    v11 = *(int (**)(CFullScreenManager *__hidden, struct IImmersiveMonitor *, int *))(*(_QWORD *)v21 + 24LL);
    if ( v11 == CFullScreenManager::HasFullScreenApp )
      HasFullScreenApp = CFullScreenManager::HasFullScreenApp(v21, (struct IImmersiveMonitor *)ppvOut, &v19);
    else
      HasFullScreenApp = ((__int64 (__fastcall *)(CFullScreenManager *, void *, int *))v11)(v21, ppvOut, &v19);
    v13 = HasFullScreenApp >= 0 && v19;
    *((_BYTE *)this + 100) = v13;
    v3 = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v3;
}
