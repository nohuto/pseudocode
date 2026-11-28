/*
 * XREFs of PfRpcSendCommand @ 0x180033934
 * Callers:
 *     _lambda_23c6196271d56b2953730e6578deb4e6_::operator() @ 0x180032FCC (_lambda_23c6196271d56b2953730e6578deb4e6_--operator().c)
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x180033180 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z @ 0x18004FCF4 (-NotifyDefaultAppForProtocol@CApplicationPreLaunch@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     PfRpcGetTokenUserInfo @ 0x18049AA7C (PfRpcGetTokenUserInfo.c)
 */

__int64 __fastcall PfRpcSendCommand(void *Buffer, unsigned int *BufferSize)
{
  int v4; // r14d
  RPC_BINDING_HANDLE v5; // rsi
  unsigned int TokenUserInfo; // ebx
  void *v7; // rcx
  CLIENT_CALL_RETURN v8; // rax
  HANDLE ProcessHeap; // rax
  RPC_BINDING_HANDLE Binding; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int UseDefaultPrincipal; // [rsp+68h] [rbp-A0h]
  void *BindingHandle; // [rsp+70h] [rbp-98h] BYREF
  RPC_WSTR String; // [rsp+78h] [rbp-90h] BYREF
  _TOKEN_USER *TokenHandle; // [rsp+80h] [rbp-88h] BYREF
  PSID pSid; // [rsp+88h] [rbp-80h] BYREF
  unsigned int ErrorCode; // [rsp+90h] [rbp-78h]
  void *v18; // [rsp+98h] [rbp-70h]
  unsigned int *v19; // [rsp+A0h] [rbp-68h]
  RPC_SECURITY_QOS SecurityQOS[2]; // [rsp+A8h] [rbp-60h] BYREF
  void *Sid; // [rsp+C8h] [rbp-40h]
  _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+D0h] [rbp-38h] BYREF

  v18 = Buffer;
  v19 = BufferSize;
  v4 = 0;
  UseDefaultPrincipal = 0;
  v5 = 0LL;
  BindingHandle = 0LL;
  while ( 1 )
  {
    *(_DWORD *)pIdentifierAuthority.Value = 0;
    *(_WORD *)&pIdentifierAuthority.Value[4] = 1280;
    pSid = 0LL;
    Binding = 0LL;
    String = 0LL;
    TokenHandle = 0LL;
    TokenUserInfo = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
    if ( !TokenUserInfo )
    {
      TokenUserInfo = RpcBindingFromStringBindingW(String, &Binding);
      if ( !TokenUserInfo )
      {
        memset_0(SecurityQOS, 0, 0x28uLL);
        SecurityQOS[0].Version = 3;
        SecurityQOS[0].Capabilities = 1;
        SecurityQOS[0].IdentityTracking = 1;
        *(_QWORD *)&SecurityQOS[0].ImpersonationType = 3LL;
        Sid = 0LL;
        if ( v4 )
        {
          TokenUserInfo = PfRpcGetTokenUserInfo(v7, &TokenHandle);
          if ( TokenUserInfo )
            goto LABEL_9;
          Sid = TokenHandle->User.Sid;
        }
        else
        {
          if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 1u, TokenUserInfo + 18, 0, 0, 0, 0, 0, 0, 0, &pSid) )
          {
            TokenUserInfo = GetLastError();
            goto LABEL_9;
          }
          Sid = pSid;
        }
        TokenUserInfo = RpcBindingSetAuthInfoExW(Binding, 0LL, 6u, 0xAu, 0LL, 0, SecurityQOS);
        if ( !TokenUserInfo )
        {
          v5 = Binding;
          BindingHandle = Binding;
          Binding = 0LL;
          TokenUserInfo = 0;
        }
      }
    }
LABEL_9:
    if ( String )
      RpcStringFreeW(&String);
    if ( Binding )
      RpcBindingFree(&Binding);
    if ( pSid )
      FreeSid(pSid);
    if ( TokenHandle )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, TokenHandle);
    }
    if ( v5 )
    {
      v8.Pointer = NdrClientCall3(&Superfetch_ProxyInfo, 0, 0LL, v5, Buffer, BufferSize).Pointer;
      TokenUserInfo = (unsigned int)v8.Pointer;
      pSid = (PSID)v8.Simple;
      ErrorCode = (unsigned int)v8.Pointer;
      BindingHandle = v5;
      RpcBindingFree(&BindingHandle);
      v5 = 0LL;
      BindingHandle = 0LL;
    }
    if ( TokenUserInfo != 1753 || v4 )
      return TokenUserInfo;
    v4 = 1;
    UseDefaultPrincipal = 1;
  }
}
