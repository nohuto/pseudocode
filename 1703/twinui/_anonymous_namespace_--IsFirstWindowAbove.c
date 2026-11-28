/*
 * XREFs of _anonymous_namespace_::IsFirstWindowAbove @ 0x1803478F0
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x180365538 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::IsFirstWindowAbove(HWND__ *const window1, HWND__ *const window2, bool *value)
{
  unsigned int v6; // ebx
  unsigned int v7; // edx
  IsFirstWindowAbove::__l2::LocalData ldata; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *value = 0;
  if ( IsWindow(window1) && IsWindow(window2) )
  {
    *(_WORD *)&ldata.m_window1Above = 0;
    ldata.m_window1 = window1;
    ldata.m_window2 = window2;
    EnumWindows((WNDENUMPROC)lambda_0047850aea42ac0a9b10354e163679f9_::_lambda_invoker_cdecl_, (LPARAM)&ldata);
    if ( ldata.m_found )
    {
      *value = ldata.m_window1Above;
      return 0LL;
    }
    v6 = -2147418113;
    v7 = 1455;
  }
  else
  {
    v6 = -2147024809;
    v7 = 1425;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v7, "shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp", v6);
  return v6;
}
