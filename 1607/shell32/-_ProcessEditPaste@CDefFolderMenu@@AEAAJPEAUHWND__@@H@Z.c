/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x18017D354
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800F4BB0 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x18015D8EC (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18017A190 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x18017D7EC (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180194698 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x180194DA8 (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     SimulateDropWithPasteSucceeded @ 0x180196784 (SimulateDropWithPasteSucceeded.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801975B0 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  char v7; // si
  HCURSOR v8; // r15
  int inited; // eax
  unsigned int v10; // ebx
  int Clipboard; // eax
  __int64 v12; // r8
  struct IDropTarget *v13; // r8
  unsigned int v14; // r14d
  __int64 v16; // rdx
  const unsigned __int16 *v17; // [rsp+20h] [rbp-58h]
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = 1;
  v8 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77F,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
    goto LABEL_12;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v16 = 1921LL;
  }
  else
  {
    DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_1806BA8EC, 5u);
    Fire_ExplorerTelemetryFromSiteWithDataObject(*((IUnknown **)this + 1), (a3 != 0) + 12320, v12, (__int64)ppDataObj);
    if ( a3 )
      v14 = 32781;
    else
      v14 = 1;
    Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                  (EdpHelpers *)ppDataObj,
                  *((struct IDataObject **)this + 14),
                  v13);
    v10 = Clipboard;
    if ( Clipboard < 0 )
    {
      v16 = 1938LL;
    }
    else
    {
      Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                    a2,
                    *((HWND *)this + 14),
                    (struct IDropTarget *)ppDataObj,
                    0LL,
                    v17);
      v10 = Clipboard;
      if ( Clipboard < 0 )
      {
        v16 = 1942LL;
      }
      else
      {
        Clipboard = SimulateDropWithPasteSucceeded(*((_QWORD *)this + 14), ppDataObj, v14);
        v10 = Clipboard;
        if ( Clipboard >= 0 )
        {
          SetCursor(v8);
          v7 = 0;
          v10 = 0;
          goto LABEL_9;
        }
        v16 = 1944LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\shell32\\defcm.cpp",
    (const char *)(unsigned int)Clipboard);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  if ( v7 )
LABEL_12:
    MessageBeep(0);
  return v10;
}
