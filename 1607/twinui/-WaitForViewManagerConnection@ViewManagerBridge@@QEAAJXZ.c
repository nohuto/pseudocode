/*
 * XREFs of ?WaitForViewManagerConnection@ViewManagerBridge@@QEAAJXZ @ 0x180123DF0
 * Callers:
 *     ?v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180121B60 (-v_PublishServices@ViewEventDispatcher@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ??$Start@$$V@ConnectToViewManager@ViewManagerInteropTelemetry@@SA?AV01@XZ @ 0x1800D55A0 (--$Start@$$V@ConnectToViewManager@ViewManagerInteropTelemetry@@SA-AV01@XZ.c)
 *     ??1ConnectToViewManager@ViewManagerInteropTelemetry@@QEAA@XZ @ 0x1800D6D58 (--1ConnectToViewManager@ViewManagerInteropTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D76A0 (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?handle_wait@wil@@YA_NPEAXK@Z @ 0x1801A50BC (-handle_wait@wil@@YA_NPEAXK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall ViewManagerBridge::WaitForViewManagerConnection(wil **this)
{
  unsigned int v2; // r8d
  int v3; // ebx
  __int64 v5; // rdx
  _BYTE v6[320]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  ViewManagerInteropTelemetry::ConnectToViewManager::Start<>((__int64)v6);
  if ( !wil::handle_wait(this[15], (void *)0x7530, v2) )
  {
    v3 = -2147483638;
    v5 = 166LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_4;
  }
  v3 = *((_DWORD *)this + 35);
  if ( v3 < 0 )
  {
    v5 = 169LL;
    goto LABEL_7;
  }
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v6);
  v3 = 0;
LABEL_4:
  ViewManagerInteropTelemetry::ConnectToViewManager::~ConnectToViewManager((ViewManagerInteropTelemetry::ConnectToViewManager *)v6);
  return (unsigned int)v3;
}
