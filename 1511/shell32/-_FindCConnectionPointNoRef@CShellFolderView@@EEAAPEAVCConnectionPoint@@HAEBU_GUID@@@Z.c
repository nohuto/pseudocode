/*
 * XREFs of ?_FindCConnectionPointNoRef@CShellFolderView@@EEAAPEAVCConnectionPoint@@HAEBU_GUID@@@Z @ 0x180118280
 * Callers:
 *     ?FindConnectionPoint@CImpIConnectionPointContainer@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z @ 0x180117C20 (-FindConnectionPoint@CImpIConnectionPointContainer@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z.c)
 * Callees:
 *     <none>
 */

struct CConnectionPoint *__fastcall CShellFolderView::_FindCConnectionPointNoRef(
        CShellFolderView *this,
        int a2,
        const struct _GUID *a3)
{
  __int64 v3; // rax
  __int64 v5; // rax

  v3 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&DIID_DShellFolderViewEvents.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&DIID_DShellFolderViewEvents.Data1 )
    v3 = *(_QWORD *)a3->Data4 - *(_QWORD *)DIID_DShellFolderViewEvents.Data4;
  if ( !v3 )
    return (CShellFolderView *)((char *)this + 88);
  if ( !a2 )
    return 0LL;
  v5 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    v5 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
  if ( v5 )
    return 0LL;
  else
    return (CShellFolderView *)((char *)this + 88);
}
