/*
 * XREFs of ?RuntimeClassInitialize@PenWorkspaceScreenCaptureBroker@@QEAAJXZ @ 0x18036E35C
 * Callers:
 *     ??$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18036DCAC (--$MakeAndInitialize@VPenWorkspaceScreenCaptureBroker@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x180016BF8 (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180016C90 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z @ 0x1804C5894 (-IsStronglyNamed@SysAppId@ProcessToken@ARI@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall PenWorkspaceScreenCaptureBroker::RuntimeClassInitialize(PenWorkspaceScreenCaptureBroker *this)
{
  HANDLE CurrentProcess; // rax
  HRESULT IsStronglyNamed; // ebx
  bool v3; // sf
  unsigned int v4; // edx
  HANDLE v6; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  PenWorkspaceScreenCaptureBroker *isAppContainer; // [rsp+30h] [rbp+8h] BYREF
  void *token; // [rsp+38h] [rbp+10h] BYREF

  isAppContainer = this;
  LOBYTE(isAppContainer) = 0;
  CurrentProcess = GetCurrentProcess();
  IsStronglyNamed = ARI::ProcessToken::SysAppId::OpenTokenForProcess(CurrentProcess, &token);
  if ( !IsStronglyNamed )
  {
    IsStronglyNamed = ARI::ProcessToken::SysAppId::IsStronglyNamed(token, (bool *)&isAppContainer);
    if ( token != (void *)-4LL )
      CloseHandle(token);
  }
  v3 = IsStronglyNamed < 0;
  if ( IsStronglyNamed > 0 )
  {
    IsStronglyNamed = (unsigned __int16)IsStronglyNamed | 0x80070000;
    v3 = IsStronglyNamed < 0;
  }
  if ( v3 )
  {
    v4 = 21;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
      IsStronglyNamed);
    return (unsigned int)IsStronglyNamed;
  }
  if ( (_BYTE)isAppContainer )
  {
    LOBYTE(isAppContainer) = 0;
    v6 = GetCurrentProcess();
    IsStronglyNamed = CallerIdentity::IsProcessAppContainer(v6, (bool *)&isAppContainer);
    if ( IsStronglyNamed < 0 )
    {
      v4 = 25;
      goto LABEL_8;
    }
    if ( (_BYTE)isAppContainer )
    {
      IsStronglyNamed = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1Cu,
        "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        -2147024891);
      return (unsigned int)IsStronglyNamed;
    }
  }
  return 0LL;
}
