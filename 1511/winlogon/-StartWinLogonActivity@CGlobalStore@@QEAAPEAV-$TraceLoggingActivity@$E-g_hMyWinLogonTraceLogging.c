/*
 * XREFs of ?StartWinLogonActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$E?g_hMyWinLogonTraceLoggingProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@K@Z @ 0x140004EB0
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002DE0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EA60 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x140029234 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140038700 (_TlgWrite.c)
 */

__int64 __fastcall CGlobalStore::StartWinLogonActivity(__int64 a1, int a2)
{
  _BYTE *v3; // rax
  _BYTE *v4; // rbx
  const GUID *v5; // rsi
  int v7; // ecx
  const GUID *v8; // r9
  int v9; // [rsp+38h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-9h] BYREF
  int *v11; // [rsp+68h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+1Fh]
  int v13; // [rsp+74h] [rbp+23h]
  int *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  int v17; // [rsp+C0h] [rbp+6Fh] BYREF

  v17 = a2;
  if ( *(_QWORD *)(a1 + 264) )
    return *(_QWORD *)(a1 + 264);
  v3 = operator new(0x28uLL);
  v4 = v3;
  if ( v3 )
  {
    *(_DWORD *)v3 = 0;
    v3[4] = 0;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(a1 + 264) = v4;
  if ( v4 )
  {
    if ( hProvider > 5u
      && (qword_140075060 & 0x400000000000LL) != 0
      && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
    {
      v5 = (const GUID *)(v4 + 8);
      EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
    }
    else
    {
      v5 = (const GUID *)(v4 + 8);
      *((_QWORD *)v4 + 1) = 0LL;
    }
    *(_DWORD *)v4 = 1;
    if ( hProvider > 5u
      && (qword_140075060 & 0x400000000000LL) != 0
      && (qword_140075068 & 0x400000000000LL) == qword_140075068 )
    {
      v7 = *(_DWORD *)(*(_QWORD *)(a1 + 256) + 88LL);
      v13 = 0;
      v16 = 0;
      v11 = &v9;
      v9 = v7;
      v14 = &v17;
      v12 = 4;
      v15 = 4;
      if ( !v4[4]
        || (v8 = (const GUID *)(v4 + 24), !*((_DWORD *)v4 + 6))
        && !*((_DWORD *)v4 + 7)
        && !*((_DWORD *)v4 + 8)
        && !*((_DWORD *)v4 + 9) )
      {
        v8 = 0LL;
      }
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_14006581D, v5, v8, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    *(_DWORD *)(a1 + 272) = v17;
    return *(_QWORD *)(a1 + 264);
  }
  return 0LL;
}
