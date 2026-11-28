/*
 * XREFs of ?_ChangeBrightness@InputGlobalToolHandler@@AEAAJH@Z @ 0x1803D81E4
 * Callers:
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x1803D73CC (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetBrightness@CBacklightController@@QEAAJE@Z @ 0x1803D7D24 (-SetBrightness@CBacklightController@@QEAAJE@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::_ChangeBrightness(InputGlobalToolHandler *this, int a2)
{
  unsigned __int8 *v2; // rcx
  int v3; // edx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x118,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      (const char *)0x80070057LL);
    __debugbreak();
  }
  v2 = (unsigned __int8 *)*((_QWORD *)this + 2);
  if ( !v2 )
    return 0LL;
  v3 = 5 * a2 + v2[1];
  if ( v3 >= 100 )
    v3 = 100;
  if ( v3 <= 0 )
    LOBYTE(v3) = 0;
  v4 = CBacklightController::SetBrightness((CBacklightController *)v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x125,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
    (const char *)(unsigned int)v4);
  return v5;
}
