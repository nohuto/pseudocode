/*
 * XREFs of PfRpcGetTokenUserInfo @ 0x180566544
 * Callers:
 *     PfRpcClientBind @ 0x1800C3178 (PfRpcClientBind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PfRpcGetTokenUserInfo(__int64 a1, _QWORD *a2)
{
  DWORD LastError; // ebx
  SIZE_T v4; // rbx
  HANDLE ProcessHeap; // rax
  void *v6; // rdi
  HANDLE v7; // rax
  DWORD dwBytes; // [rsp+40h] [rbp+8h] BYREF
  int dwBytes_4; // [rsp+44h] [rbp+Ch]
  DWORD ReturnLength; // [rsp+50h] [rbp+18h] BYREF

  dwBytes_4 = HIDWORD(a1);
  dwBytes = 0;
  GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, 0LL, 0, &dwBytes);
  if ( dwBytes )
  {
    v4 = dwBytes;
    ProcessHeap = GetProcessHeap();
    v6 = HeapAlloc(ProcessHeap, 0, v4);
    if ( v6 )
    {
      if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFBLL, TokenUser, v6, dwBytes, &ReturnLength) )
      {
        *a2 = v6;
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
