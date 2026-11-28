/*
 * XREFs of ??0CNewMenu@@QEAA@XZ @ 0x180154778
 * Callers:
 *     CNewMenu_CreateInstance @ 0x180152F40 (CNewMenu_CreateInstance.c)
 * Callees:
 *     <none>
 */

CNewMenu *__fastcall CNewMenu::CNewMenu(CNewMenu *this)
{
  HANDLE EventW; // rax

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CNewMenu::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 10) = 1;
  *((_QWORD *)this + 2) = &CNewMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CNewMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CNewMenu::`vftable'{for `IFileOperationProgressSink'};
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 18) = CreateMutexW(0LL, 0, L"ShellNewConsolidationMutex64");
  EventW = CreateEventW(0LL, 0, 0, L"ShellNewConsolidationEvent64");
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 19) = EventW;
  return this;
}
