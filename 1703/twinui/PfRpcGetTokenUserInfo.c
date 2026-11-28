/*
 * XREFs of PfRpcGetTokenUserInfo @ 0x18049AA7C
 * Callers:
 *     PfRpcSendCommand @ 0x180033934 (PfRpcSendCommand.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PfRpcGetTokenUserInfo(void *UserInfo, _TOKEN_USER **TokenHandle)
{
  DWORD LastError; // ebx
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  _TOKEN_USER *v6; // rdi
  HANDLE v7; // rax
  unsigned int RequiredLength; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+44h] [rbp+Ch]
  unsigned int ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  v10 = HIDWORD(UserInfo);
  RequiredLength = 0;
  GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, 0LL, 0, &RequiredLength);
  if ( RequiredLength )
  {
    v4 = RequiredLength;
    ProcessHeap = GetProcessHeap();
    v6 = (_TOKEN_USER *)HeapAlloc(ProcessHeap, 0, v4);
    if ( v6 )
    {
      if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, v6, RequiredLength, &ReturnLength) )
      {
        *TokenHandle = v6;
        v6 = 0LL;
        LastError = 0;
      }
      else
      {
        LastError = 24;
      }
      if ( v6 )
      {
        v7 = GetProcessHeap();
        HeapFree(v7, 0, v6);
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    LastError = GetLastError();
    if ( !LastError )
      return 28;
  }
  return LastError;
}
