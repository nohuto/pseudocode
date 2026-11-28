/*
 * XREFs of ?_UndoThread@@YAKPEAX@Z @ 0x180274610
 * Callers:
 *     ?Redo@CUndoRedoCommand@@UEAAJXZ @ 0x1802745D0 (-Redo@CUndoRedoCommand@@UEAAJXZ.c)
 *     ?Undo@CUndoRedoCommand@@UEAAJXZ @ 0x1802745F0 (-Undo@CUndoRedoCommand@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?CanDo@@YAHH@Z @ 0x1800126FC (-CanDo@@YAHH@Z.c)
 *     SHGetThreadUndoManager @ 0x1800127D0 (SHGetThreadUndoManager.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _UndoThread(__int64 a1)
{
  __int64 v2; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v4; // rdi
  void *ppv; // [rsp+20h] [rbp-40h] BYREF
  __int64 v7; // [rsp+28h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+30h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+32h] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+36h] [rbp-2Ah]
  int v11; // [rsp+38h] [rbp-28h]
  __int16 v12; // [rsp+40h] [rbp-20h] BYREF
  int v13; // [rsp+42h] [rbp-1Eh]
  __int16 v14; // [rsp+46h] [rbp-1Ah]
  int v15; // [rsp+48h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&ShellTask_Undo_UndoThread_Start);
  if ( (unsigned int)CanDo(a1 != 0) )
  {
    ppv = 0LL;
    if ( (int)SHGetThreadUndoManager(&ppv) >= 0 )
    {
      v7 = 0LL;
      if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
             ppv,
             &GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
             &v7) >= 0
        && (*(int (__fastcall **)(__int64))(*(_QWORD *)v7 + 152LL))(v7) >= 0 )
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
        if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7) >= 0 )
        {
          v14 = 0;
          v12 = 10;
          v13 = 15;
          v15 = 0;
          SHChangeNotify(0x4000000, 0x3000u, &v12, 0LL);
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v2, (__int64)&ShellTask_Undo_UndoThread_Stop);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
    return 1LL;
  }
  else
  {
    MessageBeep(0);
    return 0LL;
  }
}
