/*
 * XREFs of ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SimulateDropWithPasteSucceeded @ 0x1802480EC (SimulateDropWithPasteSucceeded.c)
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x180251C4C (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_InitDropTarget@CDefFolderMenu@@AEAAJXZ @ 0x180252318 (-_InitDropTarget@CDefFolderMenu@@AEAAJXZ.c)
 *     DataObj_GetDWORD @ 0x1804F7194 (DataObj_GetDWORD.c)
 *     Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8 (Fire_ExplorerTelemetryFromSiteWithDataObject.c)
 *     ?SetEnterpriseIdFromDataObjectOrClipboard@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z @ 0x1805D3E58 (-SetEnterpriseIdFromDataObjectOrClipboard@@YAJPEAUIDataObject@@PEAUIDropTarget@@@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_ProcessEditPaste(CDefFolderMenu *this, int a2)
{
  HCURSOR CursorW; // rax
  char v5; // si
  HCURSOR v6; // r15
  int inited; // eax
  unsigned int v8; // ebx
  int Clipboard; // eax
  __int64 v10; // rdx
  int DWORD; // edi
  unsigned int v12; // ebp
  int v13; // edi
  __int64 v14; // r9
  LPDATAOBJECT ppDataObj; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v5 = 1;
  v6 = SetCursor(CursorW);
  inited = CDefFolderMenu::_InitDropTarget(this);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x6E4,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)inited);
LABEL_15:
    MessageBeep(0);
    return v8;
  }
  ppDataObj = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppDataObj);
  Clipboard = _GetClipboard(&ppDataObj);
  v8 = Clipboard;
  if ( Clipboard < 0 )
  {
    v10 = 1766LL;
LABEL_12:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)Clipboard);
    goto LABEL_14;
  }
  DWORD = DataObj_GetDWORD(ppDataObj, (unsigned __int16)word_180707A3C, 5LL);
  Fire_ExplorerTelemetryFromSiteWithDataObject(*((_QWORD *)this + 1), (unsigned int)(a2 != 0) + 12320);
  if ( a2 )
  {
    v12 = 32781;
    v13 = DWORD & 4;
  }
  else
  {
    v12 = 1;
    v13 = DWORD & 0xFFFFFFFB;
  }
  Clipboard = SetEnterpriseIdFromDataObjectOrClipboard(ppDataObj, *((struct IDropTarget **)this + 14));
  v8 = Clipboard;
  if ( Clipboard < 0 )
  {
    v10 = 1783LL;
    goto LABEL_12;
  }
  Clipboard = SimulateDropWithPasteSucceeded(
                *((IUnknown **)this + 14),
                (__int64)ppDataObj,
                v12,
                v14,
                v13,
                *((IUnknown **)this + 31),
                1);
  v8 = Clipboard;
  if ( Clipboard < 0 )
  {
    v10 = 1784LL;
    goto LABEL_12;
  }
  SetCursor(v6);
  v5 = 0;
  v8 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppDataObj);
  if ( v5 )
    goto LABEL_15;
  return v8;
}
