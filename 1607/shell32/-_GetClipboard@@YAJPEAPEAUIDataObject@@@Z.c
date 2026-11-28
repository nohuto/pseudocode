/*
 * XREFs of ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180194698
 * Callers:
 *     Def_ArePasteEffectsAvailable @ 0x180078F88 (Def_ArePasteEffectsAvailable.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z.c)
 * Callees:
 *     ?Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ @ 0x1800A8D24 (-Instance@Shell32LoggingTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z @ 0x180194740 (-GetClipboard_@Shell32LoggingTelemetry@@QEAAXJK@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall _GetClipboard(LPDATAOBJECT *ppDataObj)
{
  int v1; // ebp
  unsigned int Clipboard; // ebx
  HWND ClipboardOwner; // rax
  DWORD v5; // edi
  wil::TraceLoggingProvider *v6; // rax
  Shell32LoggingTelemetry *v7; // rcx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *ppDataObj = 0LL;
  v1 = 5;
  Clipboard = -2147467259;
  ClipboardOwner = GetClipboardOwner();
  if ( ClipboardOwner && IsHungAppWindow(ClipboardOwner) )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x440,
      (unsigned int)"shell\\shell32\\defcm.cpp",
      (const char *)0x80004005LL,
      v9);
  }
  else
  {
    v5 = 0;
    while ( 1 )
    {
      Clipboard = OleGetClipboard(ppDataObj);
      if ( Clipboard != -2147221040 )
        break;
      if ( !--v1 )
        break;
      Sleep(v5);
      if ( v5 )
        v5 *= 2;
      else
        v5 = 1;
    }
  }
  v6 = Shell32LoggingTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
  {
    Shell32LoggingTelemetry::Instance();
    Shell32LoggingTelemetry::GetClipboard_(v7, Clipboard, 5 - v1);
  }
  return Clipboard;
}
