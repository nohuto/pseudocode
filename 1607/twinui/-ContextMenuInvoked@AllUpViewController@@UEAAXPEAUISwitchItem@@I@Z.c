/*
 * XREFs of ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x18042AEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18012C1F8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x18013BF0C (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x18042B6B4 (-HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z.c)
 *     ?HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x18042B8AC (-HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z.c)
 *     ?MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z @ 0x18042BEA0 (-MoveItemToDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@PEAUIVirtualDesktopItem@@@Z.c)
 *     ?MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z @ 0x18042BFE0 (-MoveItemToNewDesktop@AllUpViewController@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x18042C1E8 (-TaskViewContextMenuInvoked_@MultitaskingViewTelemetry@@QEBAXI@Z.c)
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x18042DEE0 (-CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 */

void __fastcall AllUpViewController::ContextMenuInvoked(
        AllUpViewController *this,
        struct ISwitchItem *a2,
        unsigned int a3)
{
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rbx
  int v9; // eax
  wil::TraceLoggingProvider *v10; // rax
  MultitaskingViewTelemetry *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVirtualDesktopItem *v13; // [rsp+58h] [rbp+20h] BYREF

  if ( a3 )
  {
    if ( a3 == 13027 )
    {
      CMultitaskingViewControllerBase::CloseSwitchItem(this, a2);
    }
    else
    {
      if ( a3 != 13028 )
      {
        if ( a3 > 0x32E4 )
        {
          if ( a3 <= 0x32E7 )
          {
            v6 = AllUpViewController::HandleSnappingCommands((AllUpViewController *)((char *)this - 16), a2, a3);
            if ( v6 >= 0 )
              goto LABEL_18;
            v7 = 419LL;
            goto LABEL_11;
          }
          if ( a3 <= 0x32E9 )
          {
            v6 = AllUpViewController::HandlePinningCommand((AllUpViewController *)((char *)this - 16), a2, a3);
            if ( v6 >= 0 )
              goto LABEL_18;
            v7 = 424LL;
LABEL_11:
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)v7,
              (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
              (const char *)(unsigned int)v6);
            goto LABEL_18;
          }
        }
        v8 = *((_QWORD *)this + 15);
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IVirtualDesktopItem **))(*(_QWORD *)v8 + 32LL))(
               v8,
               a3 - 13034,
               &GUID_8335a836_e567_41a4_8778_62f004524ceb,
               &v13);
        if ( v9 >= 0 )
          AllUpViewController::MoveItemToDesktop(this, a2, v13);
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1AE,
            (__int64)"shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
            (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_18;
      }
      AllUpViewController::MoveItemToNewDesktop(this, a2);
    }
LABEL_18:
    v10 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v10) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::TaskViewContextMenuInvoked_(v11, a3);
    }
  }
}
