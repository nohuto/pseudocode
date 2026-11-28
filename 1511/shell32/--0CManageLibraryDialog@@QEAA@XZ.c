/*
 * XREFs of ??0CManageLibraryDialog@@QEAA@XZ @ 0x180419274
 * Callers:
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x1804195CC (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 * Callees:
 *     <none>
 */

CManageLibraryDialog *__fastcall CManageLibraryDialog::CManageLibraryDialog(CManageLibraryDialog *this)
{
  CManageLibraryDialog *result; // rax

  DirectUI::HWNDElement::HWNDElement(this);
  *((_DWORD *)this + 158) = 1;
  *((_QWORD *)this + 71) = 0LL;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *(_QWORD *)this = &CManageLibraryDialog::`vftable';
  *((_QWORD *)this + 31) = &CManageLibraryDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 32) = &CManageLibraryDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 33) = &CManageLibraryDialog::`vftable'{for `IDispatch'};
  *((_QWORD *)this + 34) = &CManageLibraryDialog::`vftable'{for `CSaveLocationPropertyBag'};
  result = this;
  *((_QWORD *)this + 88) = 0LL;
  *((_QWORD *)this + 90) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  *((_QWORD *)this + 92) = 0LL;
  return result;
}
