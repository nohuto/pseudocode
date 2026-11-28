/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x180277FA0
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x180277F60 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x180277F80 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x180012C94 (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x180012D90 (SHGetThreadUndoManager.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180012EB8 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _UndoThread(__int64 a1)
{
  __int64 v2; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v4; // rdi
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  CUndoManager *v7; // [rsp+28h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-2Ah]
  int v11; // [rsp+38h] [rbp-28h]
  __int16 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+42h] [rbp-1Eh]
  __int16 v14; // [rsp+46h] [rbp-1Ah]
  int v15; // [rsp+48h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Undo_UndoThread_Start);
  if ( (unsigned int)CanDo(a1 != 0) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v7 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, CUndoManager **))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v7) >= 0
        && (*(int (__fastcall **)(CUndoManager *))(*(_QWORD *)v7 + 152LL))(v7) >= 0 )
      {
        dwItem1_6 = 0;
        v11 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v4 = SetCursor(CursorW);
        if ( a1 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v4);
        if ( (*(int (__fastcall **)(CUndoManager *))(*(_QWORD *)v7 + 160LL))(v7) >= 0 )
        {
          v14 = 0;
          v12 = 10;
          v13 = 15;
          v15 = 0;
          SHChangeNotify(0x4000000, 0x3000u, &v12, 0LL);
        }
      }
      ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v7);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v2, &ShellTask_Undo_UndoThread_Stop);
    ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>((CUndoManager **)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
