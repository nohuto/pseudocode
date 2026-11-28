/*
 * XREFs of ?RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ @ 0x180454D9C
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180454870 (--$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180043904 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180043988 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x180590058 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall PenWorkspaceScreenCaptureBroker::RuntimeClassInitialize(PenWorkspaceScreenCaptureBroker *this)
{
  HANDLE CurrentProcess; // rax
  void **v2; // r8
  signed int IsStronglyNamed; // ebx
  bool *v4; // r8
  bool v5; // sf
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  CallerIdentity *v9; // rax
  void **v10; // r8
  int IsProcessAppContainer; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PenWorkspaceScreenCaptureBroker *v13; // [rsp+30h] [rbp+8h] BYREF
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  v13 = this;
  LOBYTE(v13) = 0;
  CurrentProcess = GetCurrentProcess();
  IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(CurrentProcess, &hObject, v2);
  if ( !IsStronglyNamed )
  {
    IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(hObject, &v13, v4);
    if ( hObject != (HANDLE)-4LL )
      CloseHandle(hObject);
  }
  v5 = IsStronglyNamed < 0;
  if ( IsStronglyNamed > 0 )
  {
    IsStronglyNamed = (unsigned __int16)IsStronglyNamed | 0x80070000;
    v5 = IsStronglyNamed < 0;
  }
  if ( v5 )
  {
    v6 = 21LL;
LABEL_8:
    v7 = (unsigned int)IsStronglyNamed;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
      (const char *)v7);
    return (unsigned int)IsStronglyNamed;
  }
  if ( (_BYTE)v13 )
  {
    LOBYTE(v13) = 0;
    v9 = (CallerIdentity *)GetCurrentProcess();
    IsProcessAppContainer = CallerIdentity::IsProcessAppContainer(v9, (bool *)&v13, v10);
    IsStronglyNamed = IsProcessAppContainer;
    if ( IsProcessAppContainer < 0 )
    {
      v7 = (unsigned int)IsProcessAppContainer;
      v6 = 25LL;
      goto LABEL_9;
    }
    if ( (_BYTE)v13 )
    {
      IsStronglyNamed = -2147024891;
      v6 = 28LL;
      goto LABEL_8;
    }
  }
  return 0LL;
}
