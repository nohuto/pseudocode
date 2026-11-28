/*
 * XREFs of ?_AdjustColumnHeaderForViewMode@CListViewHost@@AEAAXII@Z @ 0x1800EB554
 * Callers:
 *     ?_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x1800EB6C0 (-_OnPostViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800EB3F4 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_SetColumnFormats@CListViewHost@@AEAAXKKH@Z @ 0x1800EB43C (-_SetColumnFormats@CListViewHost@@AEAAXKKH@Z.c)
 *     ?_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ @ 0x1800ED940 (-_OnVisibleColumnsChanged@CListViewHost@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_AdjustColumnHeaderForViewMode(CListViewHost *this, int a2, int a3)
{
  LRESULT v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  if ( (a2 & 0xFFFFFFFB) != 0 || a3 == 4 )
  {
    if ( a2 != 4 && a3 == 4 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
        *((_QWORD *)this + 38),
        0x10000000LL,
        0LL,
        0LL);
      if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 520LL))(*((_QWORD *)this + 38), &v9) >= 0 )
        SHSetWindowBits(v9, 4294967280LL, 2048LL, 0LL);
      CListViewHost::_SetColumnFormats(this, v7, v8, 1);
      CListViewHost::_OnVisibleColumnsChanged(this);
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(**((_QWORD **)this + 38) + 648LL))(
      *((_QWORD *)this + 38),
      0x10000000LL,
      0x10000000LL,
      0LL);
    v4 = SendMessageW(*((HWND *)this + 33), 0x101Fu, 0LL, 0LL);
    SHSetWindowBits(v4, 4294967280LL, 2048LL, 2048LL);
    CListViewHost::_SetColumnFormats(this, v5, v6, 0);
    CListViewHost::_AutoSizeColumns(this);
  }
}
