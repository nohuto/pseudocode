/*
 * XREFs of ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180004730
 * Callers:
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180005050 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064F0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x18000AE50 (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18000AEA8 (--_U@YAPEAX_K@Z.c)
 */

__int64 __fastcall GetLogonSessionSid(HANDLE TokenHandle, LPWSTR *StringSid)
{
  unsigned int v4; // edi
  PSID *v5; // rbx
  DWORD TokenInformationLength; // [rsp+48h] [rbp+10h] BYREF

  if ( !StringSid )
    return 2147500035LL;
  TokenInformationLength = 0;
  v4 = -2147467259;
  if ( !GetTokenInformation(TokenHandle, TokenLogonSid, 0LL, 0, &TokenInformationLength) && GetLastError() == 122 )
  {
    v5 = (PSID *)operator new[](TokenInformationLength);
    if ( v5 )
    {
      if ( GetTokenInformation(TokenHandle, TokenLogonSid, v5, TokenInformationLength, &TokenInformationLength)
        && *(_DWORD *)v5 == 1 )
      {
        if ( ConvertSidToStringSidW(v5[1], StringSid) )
          v4 = 0;
      }
      operator delete[](v5);
    }
  }
  return v4;
}
