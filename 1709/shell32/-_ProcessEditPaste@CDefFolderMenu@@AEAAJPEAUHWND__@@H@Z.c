/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FF290
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048D90 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFB80 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801C0E00 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C10C0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     SimulateDropWithPasteSucceeded @ 0x1801EDFA0 (SimulateDropWithPasteSucceeded.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1801FE45C (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801FEC20 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801FEE90 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, EdpHelpers *a2, int a3)
{
  HCURSOR CursorW; // rax
  char v7; // si
  HCURSOR v8; // r15
  int inited; // eax
  unsigned int v10; // ebx
  int Clipboard; // eax
  __int64 v12; // rdx
  int DWORD; // ebx
  __int64 v14; // r8
  unsigned int v15; // r14d
  unsigned int v16; // ebp
  struct IDropTarget *v17; // r8
  const struct _POINTL *v18; // r9
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = 1;
  v8 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x786,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_14:
    MessageBeep(0);
    return v10;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1928LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    goto LABEL_13;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, word_1805EF22C, 5u);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v14, (__int64)ppDataObj);
  v15 = a3 != 0 ? 32781 : 1;
  v16 = DWORD & (a3 != 0 ? 4 : -5);
  Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                (EdpHelpers *)ppDataObj,
                *((struct IDataObject **)this + 14),
                v17);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1945LL;
    goto LABEL_11;
  }
  Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                a2,
                *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14),
                ppDataObj,
                0LL);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1949LL;
    goto LABEL_11;
  }
  Clipboard = SimulateDropWithPasteSucceeded(
                *((IUnknown **)this + 14),
                ppDataObj,
                v15,
                v18,
                v16,
                *((struct IUnknown **)this + 31),
                1);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1951LL;
    goto LABEL_11;
  }
  SetCursor(v8);
  v7 = 0;
  v10 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  if ( v7 )
    goto LABEL_14;
  return v10;
}
