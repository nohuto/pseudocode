/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18059247C
 * Callers:
 *     ?GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z @ 0x180592420 (-GetCallingProcessPsmKey@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x1805924DC (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x180043988 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18059254C (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  signed int v4; // eax
  unsigned __int16 **v5; // r8
  signed int PsmKeyFromProcessToken; // ebx
  HANDLE TokenHandle; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  TokenHandle = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &TokenHandle, (void **)a3);
  PsmKeyFromProcessToken = v4;
  if ( v4 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v4 | 0x80070000;
  if ( PsmKeyFromProcessToken >= 0 )
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)TokenHandle, a2, v5);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&TokenHandle);
  return (unsigned int)PsmKeyFromProcessToken;
}
