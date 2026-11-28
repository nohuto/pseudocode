/*
 * XREFs of ?GetMonitor@SwitchItem@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180013A80
 * Callers:
 *     ?GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z @ 0x180011C70 (-GetMonitor@CSwitchItemElement@@UEAAJPEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180073080 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009DBC0 (-GetMonitor@CWin32ApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x18009F7A0 (-GetMonitor@CWinRTApplicationView@@UEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SwitchItem::GetMonitor(SwitchItem *this, HMONITOR *a2)
{
  CWinRTApplicationView *v3; // rbx
  int (*v4)(CWin32ApplicationView *__hidden, struct IImmersiveMonitor **); // rax
  int Monitor; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(CImmersiveMonitor *__hidden, HMONITOR *); // rax
  int Handle; // eax
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CImmersiveMonitor *v13; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = (CWinRTApplicationView *)*((_QWORD *)this + 3);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v4 = *(int (**)(CWin32ApplicationView *__hidden, struct IImmersiveMonitor **))(*(_QWORD *)v3 + 56LL);
  if ( (char *)v4 == (char *)CWinRTApplicationView::GetMonitor )
  {
    Monitor = CWinRTApplicationView::GetMonitor(v3, &v13);
  }
  else if ( v4 == CWin32ApplicationView::GetMonitor )
  {
    Monitor = CWin32ApplicationView::GetMonitor(v3, &v13);
  }
  else
  {
    Monitor = ((__int64 (__fastcall *)(CWinRTApplicationView *, CImmersiveMonitor **))v4)(v3, &v13);
  }
  v6 = Monitor;
  if ( Monitor < 0 )
  {
    v10 = 69LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitem.cpp",
      (const char *)v6,
      v11);
    goto LABEL_8;
  }
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitor *__hidden, HMONITOR *))(*(_QWORD *)v13 + 40LL);
  if ( v7 == CImmersiveMonitor::GetHandle )
    Handle = CImmersiveMonitor::GetHandle(v13, a2);
  else
    Handle = v7(v13, a2);
  v6 = Handle;
  if ( Handle < 0 )
  {
    v10 = 70LL;
    goto LABEL_15;
  }
  v6 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v6;
}
