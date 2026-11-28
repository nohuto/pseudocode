/*
 * XREFs of ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x1800EC944
 * Callers:
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 * Callees:
 *     LogicalViewModeFromViewMode @ 0x1800DC534 (LogicalViewModeFromViewMode.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CListViewHost::_SetViewMode(CListViewHost *this, int a2)
{
  unsigned int v3; // esi
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx

  *((_DWORD *)this + 90) = a2;
  v3 = 2;
  *((_DWORD *)this + 91) = LogicalViewModeFromViewMode(a2);
  v5 = v4 - 2;
  if ( v5 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      v7 = v6 - 1;
      if ( v7 )
      {
        v8 = v7 - 2;
        if ( !v8 || v8 == 2 )
          v3 = 4;
        else
          v3 = 0;
      }
      else
      {
        v3 = 1;
      }
    }
    else
    {
      v3 = 3;
    }
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 38) + 240LL))(*((_QWORD *)this + 38), v3);
}
