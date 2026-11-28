/*
 * XREFs of ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x180501D30
 * Callers:
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180008C50 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

char __fastcall BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(__int64 a1, int a2, int a3)
{
  struct WindowManagementLogging *v6; // rax
  const struct _TlgProvider_t *v7; // rcx
  const struct _TlgProvider_t *v8; // rcx
  int v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]

  v6 = WindowManagementLogging::Instance();
  v7 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn(v7, 0x200000000000uLL);
    if ( (_BYTE)v6 )
    {
      v15 = 0;
      v18 = 0;
      v13 = &v10;
      v16 = &v11;
      v10 = a2;
      v14 = 4;
      v11 = a3;
      v17 = 4;
      LOBYTE(v6) = TlgWrite(
                     v8,
                     &unk_180698200,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     4u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
