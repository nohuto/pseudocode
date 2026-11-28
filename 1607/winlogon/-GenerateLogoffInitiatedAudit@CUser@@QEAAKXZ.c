/*
 * XREFs of ?GenerateLogoffInitiatedAudit@CUser@@QEAAKXZ @ 0x1400156AC
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020A80 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 */

__int64 __fastcall CUser::GenerateLogoffInitiatedAudit(CUser *this)
{
  DWORD LastError; // ebx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-178h]
  AUTHZ_AUDIT_EVENT_HANDLE hAuditEvent; // [rsp+68h] [rbp-130h] BYREF
  __int64 v7; // [rsp+70h] [rbp-128h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp-120h] BYREF
  int v9; // [rsp+80h] [rbp-118h] BYREF
  __int64 v10; // [rsp+84h] [rbp-114h]
  _DWORD v11[3]; // [rsp+8Ch] [rbp-10Ch] BYREF
  _BYTE v12[16]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v13; // [rsp+B0h] [rbp-E8h]
  unsigned __int16 v14[32]; // [rsp+140h] [rbp-58h] BYREF

  LastError = 0;
  v7 = 0LL;
  hAuditEvent = 0LL;
  v9 = 0;
  v10 = 0LL;
  memset(v11, 0, sizeof(v11));
  hMem = 0LL;
  memset_0(v12, 0, 0xA0uLL);
  StringCchPrintfW(v14, 0x20uLL, L"(0x%x,0x%x)", *((unsigned int *)this + 33), *((_DWORD *)this + 32));
  v3 = AuthziInitializeAuditEventType(0LL, 2LL, 4647LL, 1LL, &v7);
  if ( v3 )
  {
    *(_QWORD *)&v11[1] = v12;
    LOWORD(v5) = 1;
    v3 = AuthziInitializeAuditParams(1LL, &v9, &hMem, L"Security", v5, 13, *((_QWORD *)this + 16));
    if ( v3 )
    {
      v13 = *((_QWORD *)this + 19);
      v3 = AuthziInitializeAuditEvent(
             0LL,
             0LL,
             v7,
             &v9,
             0LL,
             -1,
             &pPassword,
             &pPassword,
             &pPassword,
             &pPassword,
             &hAuditEvent);
      if ( v3 )
        v3 = AuthziLogAuditEvent(0LL, hAuditEvent, 0LL);
    }
  }
  if ( !v3 )
    LastError = GetLastError();
  if ( hAuditEvent )
    AuthzFreeAuditEvent(hAuditEvent);
  if ( v7 )
    AuthziFreeAuditEventType();
  if ( hMem )
    LocalFree(hMem);
  return LastError;
}
