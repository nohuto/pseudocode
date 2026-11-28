/*
 * XREFs of WluiReportResult @ 0x140009970
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001240 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140026680 (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14003765C (-Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14003CEA0 (-WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@PEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14004CC14 (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@PEAPEAGPEAW4_WLUI_CREDPROV_R.c)
 * Callees:
 *     sub_140009FE0 @ 0x140009FE0 (sub_140009FE0.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 */

__int64 __fastcall WluiReportResult(int a1, int a2, int a3, _QWORD *a4, __int64 a5)
{
  HANDLE CurrentThread; // rax
  unsigned int Pointer; // ebx
  int v11; // esi
  CLIENT_CALL_RETURN v12; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-548h]
  LPWSTR StringSid; // [rsp+60h] [rbp-508h] BYREF
  HANDLE TokenHandle; // [rsp+68h] [rbp-500h] BYREF
  ULONG nSize; // [rsp+70h] [rbp-4F8h] BYREF
  ULONG v18; // [rsp+74h] [rbp-4F4h] BYREF
  ULONG v19[2]; // [rsp+78h] [rbp-4F0h] BYREF
  PSID TokenInformation[12]; // [rsp+80h] [rbp-4E8h] BYREF
  WCHAR NameBuffer; // [rsp+E0h] [rbp-488h] BYREF
  _BYTE v22[558]; // [rsp+E2h] [rbp-486h] BYREF
  WCHAR v23[264]; // [rsp+310h] [rbp-258h] BYREF

  *a4 = 0LL;
  NameBuffer = 0;
  memset_0(v22, 0, 0x220uLL);
  nSize = 273;
  memset_0(v23, 0, 0x208uLL);
  v19[0] = 260;
  StringSid = 0LL;
  if ( !a1 )
  {
    GetUserNameExW(NameSamCompatible, &NameBuffer, &nSize);
    GetUserNameExW(NameDisplay, v23, v19);
    StringSid = 0LL;
    TokenHandle = 0LL;
    CurrentThread = GetCurrentThread();
    if ( OpenThreadToken(CurrentThread, 0x20008u, 1, &TokenHandle) )
    {
      StringSid = 0LL;
      v18 = 0;
      if ( NtQueryInformationToken(TokenHandle, TokenUser, TokenInformation, 0x58u, &v18) >= 0 )
        ConvertSidToStringSidW(TokenInformation[0], &StringSid);
      CloseHandle(TokenHandle);
    }
  }
  Pointer = 21;
  EnterCriticalSection(&stru_140078CC8);
  v11 = sub_140009FE0();
  LeaveCriticalSection(&stru_140078CC8);
  if ( v11 )
  {
    LODWORD(ReturnLength) = a1;
    v12.Pointer = NdrClientCall3(
                    (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
                    0xDu,
                    0LL,
                    Binding,
                    ReturnLength,
                    a2,
                    a3,
                    &NameBuffer,
                    v23,
                    StringSid,
                    a4,
                    a5).Pointer;
    Pointer = (unsigned int)v12.Pointer;
    TokenHandle = (HANDLE)v12.Simple;
    v19[1] = (ULONG)v12.Pointer;
  }
  LocalFree(StringSid);
  return Pointer;
}
