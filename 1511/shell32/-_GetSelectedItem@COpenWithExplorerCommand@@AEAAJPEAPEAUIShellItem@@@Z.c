/*
 * XREFs of ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180274200
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18026EC10 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetSelectionFromSite @ 0x180152D08 (GetSelectionFromSite.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x180273D00 (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall COpenWithExplorerCommand::_GetSelectedItem(COpenWithExplorerCommand *this, struct IShellItem **a2)
{
  IUnknown *v3; // rcx
  int SelectionFromSite; // ebx
  COpenCommand *v5; // rcx
  struct IShellItemArray *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (IUnknown *)*((_QWORD *)this + 1);
  v7 = 0LL;
  SelectionFromSite = GetSelectionFromSite(v3, &v7);
  if ( SelectionFromSite >= 0 )
  {
    SelectionFromSite = IShellItemArray_GetEstimatedCount(v7, &v8);
    if ( SelectionFromSite >= 0 )
    {
      if ( v8 == 1 )
        SelectionFromSite = COpenCommand::_GetLinkTargetFromFirstItem(v5, v7, a2);
      else
        SelectionFromSite = -2147467259;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return (unsigned int)SelectionFromSite;
}
