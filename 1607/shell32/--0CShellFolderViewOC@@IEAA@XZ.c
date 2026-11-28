/*
 * XREFs of ??0CShellFolderViewOC@@IEAA@XZ @ 0x1804BD6DC
 * Callers:
 *     ??0?$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804BD328 (--0-$CComContainedObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 *     ??0?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z @ 0x1804BD604 (--0-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@PEAX@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CShellFolderViewOC *__fastcall CShellFolderViewOC::CShellFolderViewOC(CShellFolderViewOC *this)
{
  char *v1; // rbx
  CShellFolderViewOC *result; // rax

  v1 = (char *)this + 184;
  *((_DWORD *)this + 74) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  memset_0((char *)this + 64, 0, 0x70uLL);
  *((_QWORD *)this + 19) = v1;
  *((_DWORD *)this + 32) = 5080;
  *((_DWORD *)this + 33) = 5080;
  *((_QWORD *)this + 15) = *((_QWORD *)this + 16);
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 29) = DefWindowProcW;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  result = this;
  *((_QWORD *)this + 41) = this;
  return result;
}
