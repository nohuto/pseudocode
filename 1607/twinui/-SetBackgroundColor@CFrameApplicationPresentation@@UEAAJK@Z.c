/*
 * XREFs of ?SetBackgroundColor@CFrameApplicationPresentation@@UEAAJK@Z @ 0x1802ABB00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AddTaskToQueue@V_lambda_3f86b5b749467bbba8bde5d02ffa3468_@@@CFrameApplicationPresentation@@AEAAJV_lambda_3f86b5b749467bbba8bde5d02ffa3468_@@@Z @ 0x1802AB8E0 (--$_AddTaskToQueue@V_lambda_3f86b5b749467bbba8bde5d02ffa3468_@@@CFrameApplicationPresentation@@A.c)
 */

__int64 __fastcall CFrameApplicationPresentation::SetBackgroundColor(CFrameApplicationPresentation *this, int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  DWORD2(v5) = a2;
  *(_QWORD *)&v5 = this;
  v2 = CFrameApplicationPresentation::_AddTaskToQueue<_lambda_3f86b5b749467bbba8bde5d02ffa3468_>(this, &v5);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D0,
      (__int64)"shell\\twinui\\appmanager\\lib\\frameapppresentation.cpp",
      (const char *)(unsigned int)v2);
  return v3;
}
