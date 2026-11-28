/*
 * XREFs of ?BuildRpcBinding@@YAKPEAU_NOTIFICATION_COMPONENT@@@Z @ 0x1400128F0
 * Callers:
 *     ?ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEAPEAU2@@Z @ 0x1400125C0 (-ConnectToSubscriber@@YAKPEAU_NOTIFICATION_CLIENT_DEF@@PEAU_NOTIFICATION_COMPONENT@@HPEAKPEAHPEA.c)
 * Callees:
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     WPP_SF_SD @ 0x140046220 (WPP_SF_SD.c)
 */

__int64 __fastcall BuildRpcBinding(LPCWCH lpWideCharStr)
{
  int v2; // esi
  CHAR *v4; // rdi
  UUID *v5; // rbx
  char v6; // al
  int v7; // ecx
  unsigned __int32 Pointer; // ebx
  CLIENT_CALL_RETURN v9; // rax
  CMachine *v10; // rcx
  __int64 v11; // rdx
  void *v12; // rcx
  _DWORD v13[3]; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v14; // [rsp+6Ch] [rbp-DCh]
  __int64 v15; // [rsp+78h] [rbp-D0h]
  PSID v16; // [rsp+80h] [rbp-C8h]
  int v17; // [rsp+88h] [rbp-C0h]
  RPC_BINDING_HANDLE_SECURITY_V1_W Security; // [rsp+90h] [rbp-B8h] BYREF
  CLIENT_CALL_RETURN v19; // [rsp+B8h] [rbp-90h]
  RPC_BINDING_HANDLE_TEMPLATE_V1_W Template; // [rsp+C0h] [rbp-88h] BYREF
  RPC_BINDING_HANDLE_OPTIONS_V1 Options; // [rsp+F8h] [rbp-50h] BYREF
  UUID v22; // [rsp+108h] [rbp-40h] BYREF
  CHAR MultiByteStr[24]; // [rsp+118h] [rbp-30h] BYREF

  v2 = 0;
  *(_QWORD *)&Template.Version = 1LL;
  Template.ProtocolSequence = 3;
  memset(&Template.NetworkAddress, 0, 40);
  v13[0] = 4;
  v13[1] = 1;
  v13[2] = 1;
  v14 = 3LL;
  v15 = 0LL;
  v16 = g_pSidSystem;
  v17 = 0;
  Security.Version = 1;
  Security.ServerPrincName = 0LL;
  Security.AuthnLevel = 6;
  Security.AuthnSvc = 10;
  Security.AuthIdentity = 0LL;
  Security.SecurityQos = (RPC_SECURITY_QOS *)v13;
  *(_QWORD *)&Options.Version = 1LL;
  *(_QWORD *)&Options.ComTimeout = 5LL;
  if ( *((_QWORD *)lpWideCharStr + 70) )
    return 0LL;
  if ( !WideCharToMultiByte(0, 0, lpWideCharStr, -1, MultiByteStr, 17, 0LL, 0LL) )
    return 1610LL;
  v4 = MultiByteStr;
  v5 = &v22;
  v22 = (UUID)0LL;
  while ( *v4 )
  {
    if ( __isascii((unsigned __int8)*v4) && isupper((unsigned __int8)*v4) )
    {
      v7 = (unsigned __int8)*v4++;
      v6 = _tolower(v7);
    }
    else
    {
      v6 = *v4++;
    }
    LOBYTE(v5->Data1) = v6;
    v5 = (UUID *)((char *)v5 + 1);
  }
  Template.Flags = 1;
  Template.ObjectUuid = v22;
  Pointer = RpcBindingCreateW(&Template, &Security, &Options, (RPC_BINDING_HANDLE *)lpWideCharStr + 70);
  if ( Pointer )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_28;
    }
    v11 = 92LL;
  }
  else
  {
    Pointer = RpcBindingBind(0LL, *((RPC_BINDING_HANDLE *)lpWideCharStr + 70), &unk_14006D070);
    if ( Pointer )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v11 = 93LL;
    }
    else
    {
      v2 = 1;
      v9.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14006D040, 0, 0LL, *((_QWORD *)lpWideCharStr + 70)).Pointer;
      Pointer = (unsigned __int32)v9.Pointer;
      v19.Pointer = v9.Pointer;
      v10 = WPP_GLOBAL_Control;
      if ( !LODWORD(v9.Pointer)
        || WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v11 = 95LL;
    }
  }
  WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_c6b21ac3da3f31d601fe8cd809808d9d_Traceguids, Pointer);
LABEL_28:
  if ( Pointer )
  {
    v12 = (void *)*((_QWORD *)lpWideCharStr + 70);
    if ( v12 )
    {
      if ( v2 )
        RpcBindingUnbind(v12);
      RpcBindingFree((RPC_BINDING_HANDLE *)lpWideCharStr + 70);
    }
  }
  return Pointer;
}
