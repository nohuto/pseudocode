/*
 * XREFs of _anonymous_namespace_::ConvertInchSizeToPixelSize @ 0x1804412EC
 * Callers:
 *     _anonymous_namespace_::GetNoteDefaultMinSize @ 0x18044213C (_anonymous_namespace_--GetNoteDefaultMinSize.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall anonymous_namespace_::ConvertInchSizeToPixelSize(double a1, double a2, POINT *a3, _QWORD *a4)
{
  POINT v4; // rcx
  HMONITOR v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int DpiForMonitor; // eax
  int v12[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v4 = *a3;
  *a4 = 0LL;
  v6 = MonitorFromPoint(v4, 1u);
  if ( !v6 )
  {
    v7 = -2147418113;
    v8 = 370LL;
    v9 = 2147549183LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v9);
    return v7;
  }
  DpiForMonitor = GetDpiForMonitor(v6, 0LL, &v14, v12);
  v7 = DpiForMonitor;
  if ( DpiForMonitor < 0 )
  {
    v9 = (unsigned int)DpiForMonitor;
    v8 = 373LL;
    goto LABEL_3;
  }
  LODWORD(v14) = (int)((double)(int)v14 * a1);
  HIDWORD(v14) = (int)((double)v12[0] * a2);
  *a4 = v14;
  return 0LL;
}
