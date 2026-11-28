/*
 * XREFs of WmsgpConnect @ 0x14006CAEC
 * Callers:
 *     WmsgSendMessage @ 0x14006C9F0 (WmsgSendMessage.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14006CA4C (WmsgSendReconnectionUpdateMessage.c)
 * Callees:
 *     StringCchPrintfW @ 0x140019610 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 */

__int64 __fastcall WmsgpConnect(unsigned int a1, RPC_BINDING_HANDLE *a2)
{
  unsigned __int32 v3; // ebx
  int v5; // [rsp+20h] [rbp-88h]
  UUID Uuid; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 StringUuid[40]; // [rsp+40h] [rbp-68h] BYREF

  v5 = 0;
  Uuid.Data1 = 0;
  *(_QWORD *)&Uuid.Data2 = 0LL;
  *(_DWORD *)&Uuid.Data4[4] = 0;
  if ( a1 == -1 )
    a1 = 0;
  StringCchPrintfW(StringUuid, 0x25uLL, L"b08669ee-8cb5-43a5-a017-84fe%08X", a1, v5, a2);
  v3 = UuidFromStringW(StringUuid, &Uuid);
  if ( !v3 )
  {
    stru_14008EFB8.Flags = 1;
    stru_14008EFB8.ObjectUuid = Uuid;
    v3 = RpcBindingCreateW(&stru_14008EFB8, &stru_14008D3B8, &stru_14008EFA8, a2);
    if ( !v3 )
      v3 = RpcBindingBind(0LL, *a2, &unk_140070660);
  }
  if ( v3 && *a2 )
  {
    RpcBindingFree(a2);
    *a2 = 0LL;
  }
  return v3;
}
