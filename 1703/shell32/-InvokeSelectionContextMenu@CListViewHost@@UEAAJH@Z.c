/*
 * XREFs of ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z @ 0x1803AE880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CollapseAllGroups@CListViewHost@@UEAAJXZ @ 0x1803AD370 (-CollapseAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?ExpandAllGroups@CListViewHost@@UEAAJXZ @ 0x1803AD6A0 (-ExpandAllGroups@CListViewHost@@UEAAJXZ.c)
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z @ 0x1803B12BC (-_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z.c)
 */

__int64 __fastcall CListViewHost::InvokeSelectionContextMenu(CListViewHost *this, int a2)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // r8d
  int v8; // [rsp+20h] [rbp-18h] BYREF

  if ( (*((_DWORD *)this + 194) & 0x800) != 0 )
  {
    v3 = a2 - 28755;
    if ( !v3 )
    {
      CListViewHost::ExpandAllGroups(this);
      return 0LL;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      CListViewHost::CollapseAllGroups(this);
      return 0LL;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 100) + 880LL))(*((_QWORD *)this + 100), &v8) < 0 )
        return 0LL;
      v6 = 0;
      goto LABEL_8;
    }
    if ( v5 == 1
      && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 100) + 880LL))(*((_QWORD *)this + 100), &v8) >= 0 )
    {
      v6 = 1;
LABEL_8:
      CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v8, v6);
    }
  }
  return 0LL;
}
