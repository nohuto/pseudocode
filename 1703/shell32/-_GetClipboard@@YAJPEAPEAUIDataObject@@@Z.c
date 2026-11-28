/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801FDB60
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x18001DF24 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FE550 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x1800334AC (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800394A0 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801A7990 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x1801FC4F4 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax
  __int64 v5; // rcx
  DWORD v6; // edi
  wil::TraceLoggingProvider *v7; // rax
  __int64 v8; // rcx
  Shell32LoggingTelemetry *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *ppDataObj = 0LL;
  v1 = 5;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    wil::details::in1diag3::Log_Hr(retaddr, 1088LL, (__int64)"shell\\shell32\\defcm.cpp", (const char *)0x80004005LL);
  }
  else
  {
    v6 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v6);
      if ( v6 )
        v6 *= 2;
      else
        v6 = 1;
    }
  }
  v7 = (wil::TraceLoggingProvider *)wil::details::static_lazy<Shell32LoggingTelemetry>::get(
                                      v5,
                                      (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v7) )
  {
    wil::details::static_lazy<Shell32LoggingTelemetry>::get(
      v8,
      (void (__cdecl *)())lambda_24fe894bbe862470a274f72532562200_::_lambda_invoker_cdecl_);
    Shell32LoggingTelemetry::GetClipboard_(v9, Clipboard, 5 - v1);
  }
  return Clipboard;
}
