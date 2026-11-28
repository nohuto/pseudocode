/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJPEAUHWND__@@H@Z @ 0x1801FE550
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18004C760 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x1801BFDB0 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1801C08E0 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ?Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIDataObject@@@Z @ 0x1801C0BA0 (-Fire_ExplorerTelemetryFromSiteWithDataObject@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_ID@@W4EXP.c)
 *     SimulateDropWithPasteSucceeded @ 0x1801ECEE0 (SimulateDropWithPasteSucceeded.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1801FD2BC (-SetEnterpriseIdFromDataObjectOrClipboard@EdpHelpers@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x1801FDB60 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x1801FE1F8 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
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
  struct IDropTarget *v15; // r8
  int v16; // edi
  unsigned int v17; // r14d
  unsigned int v18; // edi
  const struct _POINTL *v19; // r9
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = 1;
  v8 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget((IDataObject **)this);
  v10 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x77F,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_17:
    MessageBeep(0);
    return v10;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1921LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v12,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    goto LABEL_16;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, word_1805EC18C, 5u);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (a3 != 0) + 12320, v14, (__int64)ppDataObj);
  if ( a3 )
  {
    v16 = 4;
    v17 = 32781;
  }
  else
  {
    v17 = 1;
    v16 = -5;
  }
  v18 = DWORD & v16;
  Clipboard = EdpHelpers::SetEnterpriseIdFromDataObjectOrClipboard(
                (EdpHelpers *)ppDataObj,
                *((struct IDataObject **)this + 14),
                v15);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1938LL;
    goto LABEL_14;
  }
  Clipboard = EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(
                a2,
                *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14),
                ppDataObj,
                0LL);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1942LL;
    goto LABEL_14;
  }
  Clipboard = SimulateDropWithPasteSucceeded(
                *((IUnknown **)this + 14),
                ppDataObj,
                v17,
                v19,
                v18,
                *((struct IUnknown **)this + 31),
                1);
  v10 = Clipboard;
  if ( Clipboard < 0 )
  {
    v12 = 1944LL;
    goto LABEL_14;
  }
  SetCursor(v8);
  v7 = 0;
  v10 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppDataObj);
  if ( v7 )
    goto LABEL_17;
  return v10;
}
