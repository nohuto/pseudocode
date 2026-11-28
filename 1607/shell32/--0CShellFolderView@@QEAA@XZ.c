/*
 * XREFs of ??0CShellFolderView@@QEAA@XZ @ 0x18011E098
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x18008E5B0 (CShellFolderView_CreateInstance.c)
 * Callees:
 *     <none>
 */

CShellFolderView *__fastcall CShellFolderView::CShellFolderView(CShellFolderView *this)
{
  CShellFolderView *result; // rax

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 9) = &IID_IShellFolderViewDual3;
  *((_QWORD *)this + 10) = &LIBID_Shell32;
  *((_DWORD *)this + 22) = 1;
  *((_QWORD *)this + 12) = 0LL;
  *(_QWORD *)this = &CShellFolderView::`vftable'{for `IShellFolderViewDual3'};
  *((_QWORD *)this + 1) = &CShellFolderView::`vftable'{for `IShellService'};
  *((_QWORD *)this + 2) = &CShellFolderView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CShellFolderView::`vftable'{for `CObjectSafety'};
  *((_QWORD *)this + 5) = &CShellFolderView::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 7) = &CShellFolderView::`vftable'{for `CImpIConnectionPointContainer'};
  *((_QWORD *)this + 8) = &CShellFolderView::`vftable'{for `CImpIDispatch'};
  *((_DWORD *)this + 26) = 1;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = &CConnectionPoint::`vftable';
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  result = this;
  *((_QWORD *)this + 21) = this;
  *((GUID *)this + 11) = DIID_DShellFolderViewEvents;
  return result;
}
