/*
 * XREFs of ?_HandleWindowCreated@ViewEventDispatcher@@AEAAJPEAUHWND__@@W4WindowType@1@@Z @ 0x180120080
 * Callers:
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z @ 0x18012019C (-_HandleWindowCreatedForExistingView@ViewEventDispatcher@@AEAAJPEAUHWND__@@I@Z.c)
 *     ??$Start@AEAPEAUHWND__@@K@HandleWindowCreated@ViewManagerInteropTraceLogging@@SA?AV01@AEAPEAUHWND__@@$$QEAK@Z @ 0x180122CC4 (--$Start@AEAPEAUHWND__@@K@HandleWindowCreated@ViewManagerInteropTraceLogging@@SA-AV01@AEAPEAUHWN.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180123244 (-Destroy@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ??1?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801232AC (--1-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1801938C8 (-ShouldTreatShellManagedWindowAsNotShellManaged@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z @ 0x180545AEC (-_HandleWindowCreatedWithNoView@ViewEventDispatcher@@AEAAJPEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewEventDispatcher::_HandleWindowCreated(
        ViewEventDispatcher *a1,
        ShellManagedWindowHelper *a2,
        int a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  HWND v8; // rdx
  unsigned int PropW; // eax
  int v11; // edi
  int v12; // eax
  __int64 v13; // rdx
  _QWORD v14[40]; // [rsp+40h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  ViewManagerInteropTraceLogging::HandleWindowCreated::Start<HWND__ * &,unsigned long>((ViewManagerInteropTraceLogging::HandleWindowCreated *)v14);
  v7 = 0;
  if ( !(unsigned int)IsShellManagedWindow(a2, v6)
    || (unsigned int)IsShellFrameWindow(a2)
    || ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsNotShellManaged(a2, v8)
    || GetPropW((HWND)a2, L"Shell_Logical_Owner_Window_Prop") )
  {
    v11 = 0;
LABEL_10:
    v7 = v11;
    goto LABEL_8;
  }
  PropW = (unsigned int)GetPropW((HWND)a2, L"Microsoft.Windows.WindowFactory.ViewId");
  if ( PropW )
  {
    v12 = ViewEventDispatcher::_HandleWindowCreatedForExistingView(a1, (HWND)a2, PropW);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 1521LL;
      goto LABEL_15;
    }
  }
  else if ( !a3 )
  {
    v12 = ViewEventDispatcher::_HandleWindowCreatedWithNoView(a1, (HWND)a2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 1516LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_10;
    }
  }
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v14);
LABEL_8:
  v14[0] = &ViewManagerInteropTraceLogging::HandleWindowCreated::`vftable';
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v14);
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(v14);
  return v7;
}
