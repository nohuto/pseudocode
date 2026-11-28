/*
 * XREFs of ?_GetSelectedItem@COpenWithExplorerCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1802D400C
 * Callers:
 *     ?EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802CF020 (-EnumSubCommands@COpenWithExplorerCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z @ 0x18001085C (-_GetLinkTargetFromFirstItem@COpenCommand@@IEAAJPEAUIShellItemArray@@PEAPEAUIShellItem@@@Z.c)
 *     GetSelectionFromSite @ 0x1800924F4 (GetSelectionFromSite.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  return (unsigned int)SelectionFromSite;
}
