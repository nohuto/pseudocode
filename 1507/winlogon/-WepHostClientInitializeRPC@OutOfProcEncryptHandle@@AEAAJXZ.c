/*
 * XREFs of ?WepHostClientInitializeRPC@OutOfProcEncryptHandle@@AEAAJXZ @ 0x1400575F4
 * Callers:
 *     ?_Initialize@OutOfProcEncryptHandle@@EEAAJXZ @ 0x140057860 (-_Initialize@OutOfProcEncryptHandle@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OutOfProcEncryptHandle::WepHostClientInitializeRPC(OutOfProcEncryptHandle *this)
{
  unsigned int v2; // ebx
  RPC_STATUS v3; // eax
  bool v4; // cc
  RPC_BINDING_HANDLE v5; // rax
  RPC_WSTR v6; // rax
  RPC_WSTR String; // [rsp+40h] [rbp+10h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp+18h] BYREF

  Binding = 0LL;
  String = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    return 0;
  }
  else
  {
    v3 = RpcStringBindingComposeW(0LL, (RPC_WSTR)L"ncalrpc", 0LL, 0LL, 0LL, &String);
    v2 = v3;
    v4 = v3 <= 0;
    if ( v3 || (v3 = RpcBindingFromStringBindingW(String, &Binding), v2 = v3, v4 = v3 <= 0, v3) )
    {
      if ( !v4 )
        v2 = (unsigned __int16)v3 | 0x80070000;
    }
    else
    {
      v5 = Binding;
      Binding = 0LL;
      *((_QWORD *)this + 1) = v5;
      v6 = String;
      String = 0LL;
      v2 = 0;
      *((_QWORD *)this + 2) = v6;
    }
    if ( String )
      RpcStringFreeW(&String);
    if ( Binding )
      RpcBindingFree(&Binding);
  }
  return v2;
}
