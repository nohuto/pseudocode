/*
 * XREFs of MprBindServer @ 0x140050F24
 * Callers:
 *     MprChangePasswordNotify @ 0x140051068 (MprChangePasswordNotify.c)
 *     MprLogonNotify @ 0x1400512DC (MprLogonNotify.c)
 * Callees:
 *     StringCchPrintfW @ 0x140004130 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 */

__int64 __fastcall MprBindServer(RPC_BINDING_HANDLE *Binding)
{
  unsigned __int32 v2; // ebx
  RPC_STATUS v3; // eax
  int v5; // [rsp+24h] [rbp-84h]
  UUID Uuid; // [rsp+28h] [rbp-80h] BYREF
  wchar_t pszDest[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 30;
  Uuid.Data1 = 0;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  StringCchPrintfW(pszDest, 0x25uLL, L"1f2a047b-96d8-488e-bc9b-1d5e%08X", NtCurrentPeb()->SessionId);
  v2 = UuidFromStringW(pszDest, &Uuid);
  if ( !v2 )
  {
    Template.Flags = 1;
    Template.ObjectUuid = Uuid;
    v2 = RpcBindingCreateW(&Template, &Security, &Options, Binding);
    if ( !v2 )
    {
      while ( --v5 )
      {
        v3 = RpcBindingBind(0LL, *Binding, &unk_140060B10);
        v2 = v3;
        if ( v3 != 1722 && v3 != 1753 )
        {
          if ( v3 )
          {
            RpcBindingFree((RPC_BINDING_HANDLE *)*Binding);
            *Binding = 0LL;
          }
          return v2;
        }
        Sleep(0x3E8u);
      }
    }
  }
  return v2;
}
