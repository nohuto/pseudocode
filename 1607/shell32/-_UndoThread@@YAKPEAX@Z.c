/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x180322920
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1803228E0 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x180322900 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CanDo@@YAHH@Z @ 0x18007212C (-CanDo@@YAHH@Z.c)
 *     ??1?$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ @ 0x180072258 (--1-$CComPtr@UIOleUndoManager@@@ATL@@QEAA@XZ.c)
 *     SHGetThreadUndoManager @ 0x180072630 (SHGetThreadUndoManager.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     SHChangeNotify @ 0x180100F90 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _UndoThread(__int64 a1)
{
  __int64 v1; // rbx
  int v2; // ecx
  __int64 v3; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v5; // rdi
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  CUndoManager *v8; // [rsp+28h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-2Ah]
  int v12; // [rsp+38h] [rbp-28h]
  __int16 v13; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+42h] [rbp-1Eh]
  __int16 v15; // [rsp+46h] [rbp-1Ah]
  int v16; // [rsp+48h] [rbp-18h]

  v1 = a1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_Undo_UndoThread_Start);
  if ( v1 )
  {
    LODWORD(v1) = 1;
    v2 = 1;
  }
  else
  {
    v2 = 0;
  }
  if ( (unsigned int)CanDo(v2) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v8 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, CUndoManager **))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v8) >= 0
        && (*(int (__fastcall **)(CUndoManager *))(*(_QWORD *)v8 + 152LL))(v8) >= 0 )
      {
        dwItem1_6 = 0;
        v12 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
        CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
        v5 = SetCursor(CursorW);
        if ( (_DWORD)v1 )
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 64LL))(ppv, 0LL);
        else
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppv + 72LL))(ppv, 0LL);
        SetCursor(v5);
        if ( (*(int (__fastcall **)(CUndoManager *))(*(_QWORD *)v8 + 160LL))(v8) >= 0 )
        {
          v15 = 0;
          v13 = 10;
          v14 = 15;
          v16 = 0;
          SHChangeNotify(0x4000000, 0x3000u, &v13, 0LL);
        }
      }
      ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>(&v8);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v3, &ShellTask_Undo_UndoThread_Stop);
    ATL::CComPtr<IOleUndoManager>::~CComPtr<IOleUndoManager>((CUndoManager **)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
