/*
 * XREFs of ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18055ED4C
 * Callers:
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802A0338 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ @ 0x18055E81C (-EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805B92C0 (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18055F134 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::IsProcessAppContainer(CallerIdentity *this, bool *a2, void **a3)
{
  int v4; // eax
  int Error; // ebx
  int TokenInformation; // [rsp+58h] [rbp+10h] BYREF
  DWORD ReturnLength; // [rsp+60h] [rbp+18h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  TokenHandle = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, a3);
  Error = v4;
  if ( v4 > 0 )
    Error = (unsigned __int16)v4 | 0x80070000;
  if ( Error >= 0 )
  {
    TokenInformation = 0;
    if ( GetTokenInformation(TokenHandle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength) )
    {
      Error = 0;
LABEL_7:
      *a2 = TokenInformation != 0;
      goto LABEL_8;
    }
    Error = ResultFromKnownLastError();
    if ( Error >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
  return (unsigned int)Error;
}
